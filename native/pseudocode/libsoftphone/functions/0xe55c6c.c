// rea decompile_all
// name: FUN_00e55c6c
// address: 0xe55c6c
// body: available
// range: 0xe55c6c-0xe56463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e55c6c(long *param_1,long param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  long lVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  void *pvVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  char *local_188;
  undefined4 local_180;
  void *local_178;
  void *local_170;
  char *local_168;
  undefined4 local_160;
  void *local_158;
  char *local_150;
  undefined4 local_148;
  char *local_120;
  undefined4 local_118;
  char local_110 [8];
  undefined *local_108;
  undefined4 local_100;
  undefined *local_f8;
  undefined4 local_f0;
  void *local_e8;
  undefined *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  plVar2 = (long *)(*param_4 + 0x10);
  local_148 = 7;
  local_150 = "Headers";
  uVar9 = FUN_0122bc3c(plVar2,&local_150,0xffffffff);
  if (((int)uVar9 < 0) || (lVar10 = *(long *)(*plVar2 + (ulong)uVar9 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  local_150 = "Content-Type";
  local_148 = 0xc;
  uVar9 = FUN_0122bc3c((long *)(lVar10 + 0x10),&local_150,0xffffffff);
  if (((int)uVar9 < 0) ||
     (lVar10 = *(long *)(*(long *)(lVar10 + 0x10) + (ulong)uVar9 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  local_e0 = &DAT_002bf363;
  local_d8 = 4;
  lVar10 = FUN_008f6710(lVar10 + 0x20,&local_e0);
  puVar11 = *(undefined4 **)(lVar10 + 8);
  puVar4 = &DAT_002bc31a;
  if (puVar11 != (undefined4 *)0x0) {
    puVar4 = puVar11;
  }
  if (puVar11[-1] == 0x18) {
    lVar10 = 0x17;
    do {
      if (lVar10 == -1) {
        uVar16 = *(undefined8 *)(param_2 + 8);
        local_f8 = &DAT_002b22c9;
        local_f0 = 3;
        local_100 = 2;
        local_108 = &DAT_002a28a6;
        FUN_00e1edbc(&local_e8,uVar16,&local_f8,&local_108,*param_4);
                    /* try { // try from 00e55e14 to 00e55e23 has its CatchHandler @ 00e56490 */
        FUN_00e1cde8(uVar16,param_3,&local_e8);
        if (local_e8 != (void *)0x0) {
          FUN_0122c6f4(local_e8);
          operator_delete(local_e8);
        }
        local_e8 = (void *)0xffffffffffffffff;
        local_150 = "Body";
        local_148 = 4;
        uVar9 = FUN_0122bc3c(plVar2,&local_150,0xffffffff);
        if (((int)uVar9 < 0) || (lVar10 = *(long *)(*plVar2 + (ulong)uVar9 * 8), lVar10 == 0)) {
          lVar10 = FUN_0122c33c();
        }
        pcVar12 = *(char **)(lVar10 + 8);
        uVar6 = *(undefined4 *)(pcVar12 + -4);
        pcVar5 = "";
        if (pcVar12 != (char *)0x0) {
          pcVar5 = pcVar12;
        }
        local_110[0] = -1;
        local_120 = pcVar5;
        local_118 = uVar6;
        auVar17 = FUN_011cdfe0(local_110,&local_120);
        if ((auVar17._0_8_ & 1) == 0) {
          lVar10 = *(long *)(param_2 + 8);
          uVar9 = *(uint *)(lVar10 + 0x914);
          iVar1 = (*(int *)(lVar10 + 0x910) - uVar9) + 0x80;
          iVar13 = (int)uVar9 % 0x80;
          iVar3 = 0x80 - iVar13;
          if (iVar1 <= 0x80 - iVar13) {
            iVar3 = iVar1;
          }
          uVar14 = uVar9;
          if ((iVar3 == 0) &&
             (iVar1 = *(int *)(lVar10 + 0x910) + 1, *(int *)(lVar10 + 0x910) = iVar1, iVar1 == 0x80)
             ) {
            uVar14 = uVar9 - 0x80;
            *(undefined4 *)(lVar10 + 0x910) = 0;
            uVar9 = uVar9 - 1;
            if (-1 < (int)uVar14) {
              uVar9 = uVar14;
            }
            iVar13 = uVar14 - (uVar9 & 0xffffff80);
          }
          *(char **)(lVar10 + (long)iVar13 * 8 + 0x918) = "correlationId";
          *(uint *)(lVar10 + 0x914) = uVar14 + 1;
          uVar16 = FUN_0108f990(0);
          FUN_01092b54(&local_150,
                       "/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp",
                       0x8800000045,lVar10 + 0x10,0,uVar16);
          pcVar12 = local_150;
          if (local_150 != (char *)0x0) {
            local_70 = 0;
            uStack_68 = 0;
            uStack_c8 = 3;
            local_d0 = "%{}";
            uStack_88 = CONCAT44(uStack_c4,3);
            local_80 = 0;
            uStack_78 = 0;
            local_90 = "%{}";
                    /* try { // try from 00e55ffc to 00e560eb has its CatchHandler @ 00e564a8 */
            FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
            uStack_98 = CONCAT44(uStack_64,uStack_68);
            pcVar12 = pcVar12 + 0x40;
            local_a0 = local_70;
            FUN_0117db64(pcVar12,&local_a0);
            uStack_b8 = CONCAT44(uStack_74,uStack_78);
            local_a8 = 0x37;
            local_b0 = "Sip::TextMessageManager::UmtsSms::messageRequestHandler";
            local_c0 = local_80;
            FUN_0117d7a0(pcVar12,&local_b0,&local_c0);
            FUN_0117dc58(pcVar12,&local_d0);
            pcVar12 = local_150;
            local_d0 = "%{}";
            local_70 = 0;
            uStack_68 = 0;
            uStack_c8 = 3;
            uStack_88 = CONCAT44(uStack_c4,3);
            local_80 = 0;
            uStack_78 = 0;
            local_90 = "%{}";
            FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
            uStack_98 = CONCAT44(uStack_64,uStack_68);
            pcVar12 = pcVar12 + 0x40;
            local_a0 = local_70;
            FUN_0117db64(pcVar12,&local_a0);
            uStack_b8 = CONCAT44(uStack_74,uStack_78);
            local_a8 = 0x20;
            local_b0 = "\nIgnoring unknown incoming RPDU.";
            local_c0 = local_80;
            FUN_0117d7a0(pcVar12,&local_b0,&local_c0);
            FUN_0117dc58(pcVar12,&local_d0);
            pcVar12 = local_150;
            local_70 = 0;
            uStack_c8 = 0xd;
            local_d0 = "%{encode:HEX}";
            uStack_88 = CONCAT44(uStack_c4,0xd);
            uStack_68 = 0;
            local_80 = 0;
            uStack_78 = 0;
            local_90 = "%{encode:HEX}";
                    /* try { // try from 00e5611c to 00e56173 has its CatchHandler @ 00e564a4 */
            FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
            uStack_98 = CONCAT44(uStack_64,uStack_68);
            pcVar12 = pcVar12 + 0x60;
            local_a0 = local_70;
            FUN_0117db64(pcVar12,&local_a0);
            uStack_b8 = CONCAT44(uStack_74,uStack_78);
            local_c0 = local_80;
            local_b0 = pcVar5;
            local_a8 = uVar6;
            FUN_0117d568(pcVar12,&local_b0,&local_c0);
            FUN_0117dc58(pcVar12,&local_d0);
          }
        }
        else {
          if (local_110[0] == '\x05') {
            pvVar15 = (void *)*param_4;
            *param_4 = 0;
                    /* try { // try from 00e56198 to 00e561a3 has its CatchHandler @ 00e56470 */
            local_188 = pcVar5;
            local_180 = uVar6;
            local_178 = pvVar15;
            FUN_00e5725c(param_2,auVar17._8_8_,&local_188);
            if (pvVar15 != (void *)0x0) {
              FUN_0122c6f4(pvVar15);
              operator_delete(pvVar15);
            }
            *param_1 = 0;
            return;
          }
          if (local_110[0] == '\x03') {
            pvVar15 = (void *)*param_4;
            *param_4 = 0;
            local_170 = pvVar15;
                    /* try { // try from 00e561d4 to 00e561db has its CatchHandler @ 00e56464 */
            FUN_00e57114(param_2);
            if (pvVar15 != (void *)0x0) {
              FUN_0122c6f4(pvVar15);
              operator_delete(pvVar15);
            }
            *param_1 = 0;
            return;
          }
          if (local_110[0] == '\x01') {
            local_158 = (void *)*param_4;
            *param_4 = 0;
                    /* try { // try from 00e55edc to 00e55eeb has its CatchHandler @ 00e5647c */
            local_168 = pcVar5;
            local_160 = uVar6;
            FUN_00e564bc(param_2,&local_158,&local_168);
            pvVar15 = local_158;
            if (local_158 != (void *)0x0) {
              FUN_0122c6f4(local_158);
              operator_delete(pvVar15);
            }
            *param_1 = 0;
            return;
          }
          lVar10 = *(long *)(param_2 + 8);
          uVar9 = *(uint *)(lVar10 + 0x914);
          iVar1 = (*(int *)(lVar10 + 0x910) - uVar9) + 0x80;
          iVar13 = (int)uVar9 % 0x80;
          iVar3 = 0x80 - iVar13;
          if (iVar1 <= 0x80 - iVar13) {
            iVar3 = iVar1;
          }
          uVar14 = uVar9;
          if ((iVar3 == 0) &&
             (iVar1 = *(int *)(lVar10 + 0x910) + 1, *(int *)(lVar10 + 0x910) = iVar1, iVar1 == 0x80)
             ) {
            uVar14 = uVar9 - 0x80;
            *(undefined4 *)(lVar10 + 0x910) = 0;
            uVar9 = uVar9 - 1;
            if (-1 < (int)uVar14) {
              uVar9 = uVar14;
            }
            iVar13 = uVar14 - (uVar9 & 0xffffff80);
          }
          *(char **)(lVar10 + (long)iVar13 * 8 + 0x918) = "correlationId";
          *(uint *)(lVar10 + 0x914) = uVar14 + 1;
          uVar16 = FUN_0108f990(0);
          FUN_01092b54(&local_150,
                       "/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp",
                       0xad00000045,lVar10 + 0x10,0,uVar16);
          pcVar12 = local_150;
          if (local_150 != (char *)0x0) {
            local_70 = 0;
            uStack_68 = 0;
            uStack_c8 = 3;
            local_d0 = "%{}";
            uStack_88 = CONCAT44(uStack_c4,3);
            local_80 = 0;
            uStack_78 = 0;
            local_90 = "%{}";
                    /* try { // try from 00e562e8 to 00e563d7 has its CatchHandler @ 00e5648c */
            FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
            uStack_98 = CONCAT44(uStack_64,uStack_68);
            pcVar12 = pcVar12 + 0x40;
            local_a0 = local_70;
            FUN_0117db64(pcVar12,&local_a0);
            uStack_b8 = CONCAT44(uStack_74,uStack_78);
            local_a8 = 0x37;
            local_b0 = "Sip::TextMessageManager::UmtsSms::messageRequestHandler";
            local_c0 = local_80;
            FUN_0117d7a0(pcVar12,&local_b0,&local_c0);
            FUN_0117dc58(pcVar12,&local_d0);
            pcVar12 = local_150;
            local_d0 = "%{}";
            local_70 = 0;
            uStack_68 = 0;
            uStack_c8 = 3;
            uStack_88 = CONCAT44(uStack_c4,3);
            local_80 = 0;
            uStack_78 = 0;
            local_90 = "%{}";
            FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
            uStack_98 = CONCAT44(uStack_64,uStack_68);
            pcVar12 = pcVar12 + 0x40;
            local_a0 = local_70;
            FUN_0117db64(pcVar12,&local_a0);
            uStack_b8 = CONCAT44(uStack_74,uStack_78);
            local_a8 = 0x23;
            local_b0 = "\nIgnoring unexpected incoming RPDU.";
            local_c0 = local_80;
            FUN_0117d7a0(pcVar12,&local_b0,&local_c0);
            FUN_0117dc58(pcVar12,&local_d0);
            pcVar12 = local_150;
            local_70 = 0;
            uStack_c8 = 0xd;
            local_d0 = "%{encode:HEX}";
            uStack_88 = CONCAT44(uStack_c4,0xd);
            uStack_68 = 0;
            local_80 = 0;
            uStack_78 = 0;
            local_90 = "%{encode:HEX}";
                    /* try { // try from 00e56408 to 00e5645f has its CatchHandler @ 00e56488 */
            FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
            uStack_98 = CONCAT44(uStack_64,uStack_68);
            pcVar12 = pcVar12 + 0x60;
            local_a0 = local_70;
            FUN_0117db64(pcVar12,&local_a0);
            uStack_b8 = CONCAT44(uStack_74,uStack_78);
            local_c0 = local_80;
            local_b0 = pcVar5;
            local_a8 = uVar6;
            FUN_0117d568(pcVar12,&local_b0,&local_c0);
            FUN_0117dc58(pcVar12,&local_d0);
          }
        }
        FUN_0109275c(&local_150);
        *param_1 = 0;
        return;
      }
      bVar7 = *(byte *)((long)puVar4 + lVar10);
      bVar8 = "application/vnd.3gpp.sms"[lVar10];
      lVar10 = lVar10 + -1;
      uVar9 = bVar7 | 0x20;
      if (0x19 < bVar7 - 0x41) {
        uVar9 = (uint)bVar7;
      }
      uVar14 = bVar8 | 0x20;
      if (0x19 < bVar8 - 0x41) {
        uVar14 = (uint)bVar8;
      }
    } while (uVar9 == uVar14);
  }
  lVar10 = *param_4;
  *param_4 = 0;
  *param_1 = lVar10;
  return;
}

