// rea decompile_all
// name: FUN_00d33ce8
// address: 0xd33ce8
// body: available
// range: 0xd33ce8-0xd342df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d33ce8(long *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined *puVar13;
  long lVar14;
  int iVar15;
  long *local_130 [6];
  undefined4 *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  int local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  if ((int)param_1[0xa3] != 0) {
    iVar15 = (int)param_1[0xab];
    lVar10 = (long)iVar15;
    if (iVar15 != 0) {
      lVar14 = lVar10 * 0x78;
      iVar15 = -iVar15;
      do {
        lVar10 = lVar10 + -1;
        lVar11 = param_1[0xaa];
        if (((((*(int *)(lVar11 + lVar14 + -0x60) == 0) &&
              (*(short *)(lVar11 + lVar14 + -0x5c) == 0)) &&
             (*(short *)(lVar11 + lVar14 + -0x5a) == 0)) &&
            (((*(short *)(lVar11 + lVar14 + -0x58) == 0 &&
              (*(short *)(lVar11 + lVar14 + -0x56) == 0)) &&
             ((*(short *)(lVar11 + lVar14 + -0x54) == 0 &&
              ((*(short *)(lVar11 + lVar14 + -0x52) == 0 &&
               (*(short *)(lVar11 + lVar14 + -0x50) == 0)))))))) &&
           (lVar3 = lVar11 + lVar14, *(short *)(lVar3 + -0x4e) == 0)) {
          if (*(int *)(lVar3 + -0x68) != 0) {
            puVar12 = *(undefined4 **)(lVar11 + lVar14 + -0x70);
            local_f0 = &DAT_002bc31a;
            if (puVar12 != (undefined4 *)0x0) {
              local_f0 = puVar12;
            }
            local_e8 = *(int *)(lVar3 + -0x68);
            FUN_00d3b068(local_130,*(undefined8 *)(*param_1 + 0x28),&local_f0,lVar10,param_1,
                         &LAB_00d3b174,0);
            plVar1 = local_130[0];
            local_130[0] = (long *)0x0;
            plVar7 = (long *)param_1[0x14d];
            param_1[0x14d] = (long)plVar1;
            if (((plVar7 != plVar1) && (plVar7 != (long *)0x0)) &&
               ((**(code **)(*plVar7 + 8))(), local_130[0] != (long *)0x0)) {
              (**(code **)(*local_130[0] + 8))();
            }
            puVar12 = *(undefined4 **)(lVar11 + lVar14 + -0x70);
            local_f8 = *(undefined4 *)(lVar3 + -0x68);
            local_100 = &DAT_002bc31a;
            if (puVar12 != (undefined4 *)0x0) {
              local_100 = puVar12;
            }
            FUN_00d3b4c0(local_130,*(undefined8 *)(*param_1 + 0x28),&local_100,lVar10,param_1,
                         &LAB_00d3b5cc,0);
            plVar1 = local_130[0];
            local_130[0] = (long *)0x0;
            plVar7 = (long *)param_1[0x14e];
            param_1[0x14e] = (long)plVar1;
            if (((plVar7 != plVar1) && (plVar7 != (long *)0x0)) &&
               ((**(code **)(*plVar7 + 8))(), local_130[0] != (long *)0x0)) {
              (**(code **)(*local_130[0] + 8))();
            }
            uVar8 = FUN_0108f990(0);
            FUN_01092b54(local_130,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x5830000002a,
                         param_1 + 2,0,uVar8);
            if (local_130[0] != (long *)0x0) {
              uVar5 = *(uint *)(param_1 + 0x131);
              if (uVar5 < 7) {
                local_a0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar5];
                uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar5 * 4);
              }
              else {
                uVar9 = 3;
                local_a0 = &DAT_002873af;
              }
              uStack_98 = CONCAT44(uStack_98._4_4_,uVar9);
              local_78 = "State";
              uStack_70 = 5;
              local_88 = &DAT_0029b1fb;
              uStack_80 = 3;
                    /* try { // try from 00d33ffc to 00d340bf has its CatchHandler @ 00d342ec */
              FUN_008bcf9c(local_130,&local_78,&local_88,&local_a0);
              plVar1 = local_130[0];
              local_78 = (char *)0x0;
              uStack_d8 = 3;
              local_e0 = &DAT_0029b1fb;
              uStack_98 = CONCAT44(uStack_d4,3);
              uStack_70 = 0;
              local_88 = (undefined *)0x0;
              pcVar4 = "Failed to initiate DNS A query.";
              if (param_1[0x14d] != 0) {
                pcVar4 = "Querying DNS A record...";
              }
              uStack_80 = 0;
              uVar9 = 0x1f;
              if (param_1[0x14d] != 0) {
                uVar9 = 0x18;
              }
              local_a0 = &DAT_0029b1fb;
              FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
              uStack_a8 = CONCAT44(uStack_6c,uStack_70);
              plVar1 = plVar1 + 8;
              local_b0 = local_78;
              FUN_0117db64(plVar1,&local_b0);
              uStack_c8 = CONCAT44(uStack_7c,uStack_80);
              local_d0 = local_88;
              local_c0 = pcVar4;
              local_b8 = uVar9;
              FUN_0117d7a0(plVar1,&local_c0,&local_d0);
              FUN_0117dc58(plVar1,&local_e0);
              local_78 = "Host Name";
              uStack_70 = 9;
              local_88 = &DAT_0029b1fb;
              uStack_80 = 3;
                    /* try { // try from 00d340e8 to 00d340fb has its CatchHandler @ 00d342e4 */
              FUN_008ad3f0(local_130,&local_78,&local_88,lVar3 + -0x70);
            }
            FUN_0109275c(local_130);
            uVar8 = FUN_0108f990(0);
            FUN_01092b54(local_130,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x58a0000002a,
                         param_1 + 2,0,uVar8);
            puVar13 = &DAT_002873af;
            if (local_130[0] != (long *)0x0) {
              uVar5 = *(uint *)(param_1 + 0x131);
              if (uVar5 < 7) {
                puVar13 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar5];
                uVar9 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar5 * 4);
              }
              else {
                uVar9 = 3;
              }
              uStack_98 = CONCAT44(uStack_98._4_4_,uVar9);
              local_78 = "State";
              uStack_70 = 5;
              local_88 = &DAT_0029b1fb;
              uStack_80 = 3;
                    /* try { // try from 00d341ac to 00d3426b has its CatchHandler @ 00d342e8 */
              local_a0 = puVar13;
              FUN_008bcf9c(local_130,&local_78,&local_88,&local_a0);
              plVar1 = local_130[0];
              uStack_d8 = 3;
              local_78 = (char *)0x0;
              local_e0 = &DAT_0029b1fb;
              uStack_98 = CONCAT44(uStack_d4,3);
              uStack_70 = 0;
              local_88 = (undefined *)0x0;
              uStack_80 = 0;
              pcVar4 = "Failed to initiate DNS AAAA query.";
              if (param_1[0x14e] != 0) {
                pcVar4 = "Querying DNS AAAA record...";
              }
              local_a0 = &DAT_0029b1fb;
              uVar9 = 0x22;
              if (param_1[0x14e] != 0) {
                uVar9 = 0x1b;
              }
              FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
              uStack_a8 = CONCAT44(uStack_6c,uStack_70);
              plVar1 = plVar1 + 8;
              local_b0 = local_78;
              FUN_0117db64(plVar1,&local_b0);
              uStack_c8 = CONCAT44(uStack_7c,uStack_80);
              local_d0 = local_88;
              local_c0 = pcVar4;
              local_b8 = uVar9;
              FUN_0117d7a0(plVar1,&local_c0,&local_d0);
              FUN_0117dc58(plVar1,&local_e0);
              local_78 = "Host Name";
              uStack_70 = 9;
              local_88 = &DAT_0029b1fb;
              uStack_80 = 3;
                    /* try { // try from 00d34294 to 00d342a7 has its CatchHandler @ 00d342e0 */
              FUN_008ad3f0(local_130,&local_78,&local_88,lVar3 + -0x70);
            }
            FUN_0109275c(local_130);
            if (param_1[0x14d] != 0 || param_1[0x14e] != 0) {
              return;
            }
            lVar11 = param_1[0xaa];
          }
          iVar2 = iVar15 + (int)param_1[0xab];
          if (iVar2 + 1 <= iVar2) {
            iVar2 = iVar2 + 1;
          }
          FUN_00d588a8(lVar11 + lVar14 + -0x78,lVar11 + lVar14,iVar2);
          lVar11 = (long)(int)param_1[0xab] + -1;
          *(int *)(param_1 + 0xab) = (int)lVar11;
          FUN_00d9f44c(param_1[0xaa] + lVar11 * 0x78);
        }
        lVar14 = lVar14 + -0x78;
        bVar6 = iVar15 != -1;
        iVar15 = iVar15 + 1;
      } while (bVar6);
    }
  }
  if ((int)param_1[0xab] == 0) {
    *(undefined4 *)(param_1 + 0xa3) = 0;
  }
  FUN_00d3ac08(param_1);
  return;
}

