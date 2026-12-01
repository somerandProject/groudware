// rea decompile_all
// name: FUN_00d6ab2c
// address: 0xd6ab2c
// body: available
// range: 0xd6ab2c-0xd6b243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d6ab2c(long param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  long *plVar15;
  int iVar16;
  long *local_148 [6];
  long *local_118;
  long *local_110;
  long *local_108;
  undefined1 auStack_100 [16];
  undefined *local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  char *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  long *local_c0;
  undefined1 auStack_b8 [8];
  undefined *local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  undefined1 auStack_98 [40];
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  plVar8 = (long *)FUN_00d6a698();
  if (plVar8 == (long *)0x0) {
    puVar2 = &DAT_002bc31a;
    if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*param_3;
    }
    if (*(uint *)(param_1 + 0x18) == 0) {
LAB_00d6ad10:
      plVar8 = (long *)0x0;
    }
    else {
      uVar11 = 0;
      do {
        plVar8 = *(long **)(*(long *)(param_1 + 0x10) + uVar11 * 8);
        puVar3 = &DAT_002bc31a;
        if ((undefined4 *)plVar8[5] != (undefined4 *)0x0) {
          puVar3 = (undefined4 *)plVar8[5];
        }
        if (*(int *)(param_3 + 1) == (int)plVar8[6]) {
          lVar12 = (long)*(int *)(param_3 + 1);
          do {
            if (lVar12 == 0) {
              if (plVar8 != (long *)0x0) {
                FUN_00d6d0c8(auStack_100,param_1 + 8,param_2,plVar8);
                    /* try { // try from 00d6ac28 to 00d6ac33 has its CatchHandler @ 00d6b364 */
                uVar6 = (**(code **)(*plVar8 + 0x38))(plVar8,param_2);
                    /* try { // try from 00d6ac40 to 00d6ac4f has its CatchHandler @ 00d6b35c */
                (**(code **)(*plVar8 + 0x40))(local_148,plVar8,param_2);
                    /* try { // try from 00d6ac50 to 00d6ac57 has its CatchHandler @ 00d6b348 */
                plVar9 = operator_new(0x80);
                local_a0 = local_148[0];
                local_148[0] = (long *)0x0;
                    /* try { // try from 00d6ac70 to 00d6ac77 has its CatchHandler @ 00d6b320 */
                FUN_00d74b00(plVar9,*(undefined4 *)((long)plVar8 + 0x4c),uVar6,&local_a0);
                if (local_a0 != (long *)0x0) {
                  (**(code **)(*local_a0 + 8))();
                }
                if (local_148[0] != (long *)0x0) {
                  (**(code **)(*local_148[0] + 8))();
                }
                    /* try { // try from 00d6aca8 to 00d6acb3 has its CatchHandler @ 00d6b314 */
                iVar7 = (**(code **)(*plVar8 + 0x38))(plVar8,param_2);
                plVar15 = plVar9;
                if (iVar7 == 8000) {
                    /* try { // try from 00d6ad20 to 00d6ad2b has its CatchHandler @ 00d6b26c */
                  local_118 = plVar9;
                  FUN_00d6d294(param_1 + 0xe0,auStack_100,&local_118);
                  if (local_118 != (long *)0x0) {
                    (**(code **)(*local_118 + 8))();
                  }
                  plVar9 = (long *)0x0;
                  local_118 = (long *)0xffffffffffffffff;
                }
                else if (iVar7 == 16000) {
                    /* try { // try from 00d6ad58 to 00d6ad63 has its CatchHandler @ 00d6b244 */
                  local_110 = plVar9;
                  FUN_00d6d294(param_1 + 0xf0,auStack_100,&local_110);
                  if (local_110 != (long *)0x0) {
                    (**(code **)(*local_110 + 8))();
                  }
                  plVar9 = (long *)0x0;
                  local_110 = (long *)0xffffffffffffffff;
                }
                else if (iVar7 == 48000) {
                    /* try { // try from 00d6ace0 to 00d6aceb has its CatchHandler @ 00d6b294 */
                  local_108 = plVar9;
                  FUN_00d6d294(param_1 + 0x100,auStack_100,&local_108);
                  if (local_108 != (long *)0x0) {
                    (**(code **)(*local_108 + 8))();
                  }
                  local_108 = (long *)0xffffffffffffffff;
                  plVar9 = (long *)0x0;
                }
                else {
                  plVar15 = (long *)0x0;
                }
                local_a0 = (long *)(auStack_98 + 4);
                auStack_98._0_8_ = 0;
                    /* try { // try from 00d6ad9c to 00d6adc7 has its CatchHandler @ 00d6b384 */
                uVar10 = FUN_0108f990(0);
                FUN_01092b54(local_148,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",
                             0x20f00000030,&local_a0,0,uVar10);
                FUN_0121c4d4(&local_a0);
                plVar1 = local_148[0];
                if (local_148[0] != (long *)0x0) {
                  local_a0 = (long *)0x0;
                  auStack_98._0_8_ = auStack_98._0_8_ & 0xffffffff00000000;
                  uStack_e8 = 3;
                  local_f0 = &DAT_0029b1fb;
                  uStack_a8 = CONCAT44(uStack_e4,3);
                  local_70 = (char *)0x0;
                  uStack_68 = 0;
                  local_b0 = &DAT_0029b1fb;
                    /* try { // try from 00d6ae04 to 00d6aef3 has its CatchHandler @ 00d6b394 */
                  FUN_0117da1c(&local_a0,&local_70,&local_f0,&local_b0);
                  plVar1 = plVar1 + 8;
                  auStack_b8 = (undefined1  [8])auStack_98._0_8_;
                  local_c0 = local_a0;
                  FUN_0117db64(plVar1,&local_c0);
                  uStack_d8 = CONCAT44(uStack_64,uStack_68);
                  local_c8 = 0x29;
                  local_d0 = "Rtp::Private::AudioIo::forceGetDispatcher";
                  local_e0 = local_70;
                  FUN_0117d7a0(plVar1,&local_d0,&local_e0);
                  FUN_0117dc58(plVar1,&local_f0);
                  plVar1 = local_148[0];
                  local_f0 = &DAT_0029b1fb;
                  local_a0 = (long *)0x0;
                  auStack_98._0_8_ = auStack_98._0_8_ & 0xffffffff00000000;
                  uStack_e8 = 3;
                  uStack_a8 = CONCAT44(uStack_e4,3);
                  local_70 = (char *)0x0;
                  uStack_68 = 0;
                  local_b0 = &DAT_0029b1fb;
                  FUN_0117da1c(&local_a0,&local_70,&local_f0,&local_b0);
                  plVar1 = plVar1 + 8;
                  auStack_b8 = (undefined1  [8])auStack_98._0_8_;
                  local_c0 = local_a0;
                  FUN_0117db64(plVar1,&local_c0);
                  uStack_d8 = CONCAT44(uStack_64,uStack_68);
                  local_c8 = 0x1e;
                  local_d0 = "\nCreated new audio dispatcher.";
                  local_e0 = local_70;
                  FUN_0117d7a0(plVar1,&local_d0,&local_e0);
                  FUN_0117dc58(plVar1,&local_f0);
                  local_70 = "%{}";
                  auStack_98._0_4_ = 0xc;
                  local_a0 = (long *)0x276b6b;
                  uStack_68 = 3;
                    /* try { // try from 00d6af14 to 00d6af27 has its CatchHandler @ 00d6b30c */
                  uVar10 = FUN_00d76558(local_148,&local_a0,&local_70,param_3);
                  local_70 = "%{}";
                  uStack_68 = 3;
                  auStack_98._0_4_ = 0xb;
                  local_a0 = (long *)0x2a32a5;
                    /* try { // try from 00d6af44 to 00d6af53 has its CatchHandler @ 00d6b304 */
                  uVar10 = FUN_008ad3f0(uVar10,&local_a0,&local_70,auStack_100);
                    /* try { // try from 00d6af60 to 00d6afa3 has its CatchHandler @ 00d6b37c */
                  uVar6 = (**(code **)(*plVar8 + 0x38))(plVar8,param_2);
                  local_d0 = (char *)CONCAT44(local_d0._4_4_,uVar6);
                  local_70 = "%{}";
                  auStack_98._0_4_ = 9;
                  local_a0 = (long *)0x2b4cdd;
                  uStack_68 = 3;
                  uVar10 = FUN_00d76824(uVar10,&local_a0,&local_70,&local_d0);
                  local_70 = "CodecOptions";
                  uStack_68 = 0xc;
                    /* try { // try from 00d6afbc to 00d6afc3 has its CatchHandler @ 00d6b2fc */
                  local_c0 = (long *)FUN_0121b4a8(&local_70);
                    /* try { // try from 00d6afc8 to 00d6afd3 has its CatchHandler @ 00d6b2c8 */
                  FUN_0122c578(&local_a0,&local_c0);
                  if (*(int *)((long)local_c0 + -4) != 0) {
                    plVar8 = local_c0 + -1;
                    iVar7 = FUN_013a0a00(0xffffffff,plVar8);
                    if (iVar7 == 1) {
                      operator_delete__(plVar8);
                    }
                  }
                    /* try { // try from 00d6b000 to 00d6b01f has its CatchHandler @ 00d6b36c */
                  FUN_00d07194(param_2,&local_a0);
                  FUN_0122cb4c(&local_b0,&local_a0,2,0);
                  FUN_0122c6f4(&local_a0);
                  local_70 = "%{}";
                  auStack_98._0_4_ = 0xd;
                  local_a0 = (long *)0x273a7a;
                  uStack_68 = 3;
                    /* try { // try from 00d6b048 to 00d6b05b has its CatchHandler @ 00d6b2c0 */
                  uVar10 = FUN_00aa5c60(uVar10,&local_a0,&local_70,&local_b0);
                  local_c0 = (long *)(auStack_b8 + 4);
                  iVar7 = *(int *)(param_1 + 0x108);
                  local_70._0_4_ = 48000;
                  auStack_b8 = (undefined1  [8])0x0;
                  if (iVar7 != 0) {
                    iVar16 = iVar7 + -1;
                    lVar12 = (long)iVar7 * 0x18 + -0x18;
                    while( true ) {
                      local_a0 = (long *)0x2c431c;
                      auStack_98._0_4_ = 8;
                      FUN_00d75bb0(&local_c0,&local_a0,*(long *)(param_1 + 0x100) + lVar12,&local_70
                                  );
                      if (iVar16 == 0) break;
                      iVar16 = iVar16 + -1;
                      lVar12 = lVar12 + -0x18;
                      if (auStack_b8._0_4_ != 0) {
                    /* try { // try from 00d6b0b4 to 00d6b0e3 has its CatchHandler @ 00d6b3a4 */
                        FUN_0121d138(&local_c0,10,1);
                      }
                    }
                  }
                  iVar7 = *(int *)(param_1 + 0xf8);
                  local_70._0_4_ = 16000;
                  if (iVar7 != 0) {
                    lVar12 = (long)iVar7 * 0x18;
                    do {
                      lVar12 = lVar12 + -0x18;
                      if (auStack_b8._0_4_ != 0) {
                    /* try { // try from 00d6b114 to 00d6b143 has its CatchHandler @ 00d6b3a0 */
                        FUN_0121d138(&local_c0,10,1);
                      }
                      local_a0 = (long *)0x2c431c;
                      auStack_98._0_4_ = 8;
                      FUN_00d75bb0(&local_c0,&local_a0,*(long *)(param_1 + 0xf0) + lVar12,&local_70)
                      ;
                      iVar7 = iVar7 + -1;
                    } while (iVar7 != 0);
                  }
                  iVar7 = *(int *)(param_1 + 0xe8);
                  local_70 = (char *)CONCAT44(local_70._4_4_,8000);
                  if (iVar7 != 0) {
                    lVar12 = (long)iVar7 * 0x18;
                    do {
                      lVar12 = lVar12 + -0x18;
                      if (auStack_b8._0_4_ != 0) {
                    /* try { // try from 00d6b17c to 00d6b1ab has its CatchHandler @ 00d6b39c */
                        FUN_0121d138(&local_c0,10,1);
                      }
                      local_a0 = (long *)0x2c431c;
                      auStack_98._0_4_ = 8;
                      FUN_00d75bb0(&local_c0,&local_a0,*(long *)(param_1 + 0xe0) + lVar12,&local_70)
                      ;
                      iVar7 = iVar7 + -1;
                    } while (iVar7 != 0);
                  }
                  local_70 = "%{}";
                  auStack_98._0_4_ = 0x14;
                  local_a0 = (long *)0x28bf2b;
                  uStack_68 = 3;
                    /* try { // try from 00d6b1d8 to 00d6b1eb has its CatchHandler @ 00d6b2bc */
                  FUN_008ad3f0(uVar10,&local_a0,&local_70,&local_c0);
                  FUN_0121c4d4(&local_c0);
                  FUN_0121c4d4(&local_b0);
                }
                FUN_0109275c(local_148);
                if (plVar9 != (long *)0x0) {
                  (**(code **)(*plVar9 + 8))(plVar9);
                }
                FUN_0121c4d4(auStack_100);
                return plVar15;
              }
              goto LAB_00d6ad10;
            }
            bVar4 = *(byte *)((long)puVar2 + lVar12 + -1);
            bVar5 = *(byte *)((long)puVar3 + lVar12 + -1);
            lVar12 = lVar12 + -1;
            uVar13 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar13 = (uint)bVar4;
            }
            uVar14 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar14 = (uint)bVar5;
            }
          } while (uVar13 == uVar14);
        }
        plVar8 = (long *)0x0;
        uVar11 = uVar11 + 1;
      } while (uVar11 != *(uint *)(param_1 + 0x18));
    }
  }
  return plVar8;
}

