// rea decompile_all
// name: FUN_00b68a04
// address: 0xb68a04
// body: available
// range: 0xb68a04-0xb68d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b68a04(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined *puVar16;
  undefined **ppuVar17;
  undefined4 *local_1a0;
  int local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined **local_128;
  long local_120;
  long lStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  long local_f0;
  long lStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 *local_88;
  undefined4 local_80;
  undefined *local_78;
  undefined4 local_70;
  
  if (*(int *)(param_1 + 1) != 0) {
    FUN_00bb88d4();
    iVar5 = FUN_009cd8f0();
    if (0 < iVar5) {
      iVar5 = 0;
      do {
        uVar9 = FUN_00bb88d4();
        puVar10 = (undefined8 *)FUN_009cd8f8(uVar9,iVar5);
        puVar14 = (undefined4 *)*puVar10;
        iVar6 = *(int *)(param_4 + 1);
        iVar8 = puVar14[-1];
        puVar15 = &DAT_002bc31a;
        if (puVar14 != (undefined4 *)0x0) {
          puVar15 = puVar14;
        }
        if ((iVar6 == iVar8) &&
           ((iVar6 == 0 || (iVar6 = memcmp((void *)*param_4,puVar15,(long)iVar6), iVar6 == 0)))) {
          uVar9 = FUN_00bb88d4();
          puVar15 = (undefined4 *)*puVar10;
          local_88 = &DAT_002bc31a;
          if (puVar15 != (undefined4 *)0x0) {
            local_88 = puVar15;
          }
          local_80 = puVar15[-1];
          lVar11 = FUN_009cd33c(uVar9,&local_88);
          if (lVar11 == 0) {
            return;
          }
          uStack_98 = param_1[1];
          uStack_a0 = *param_1;
          uStack_a8 = param_2[1];
          local_b0 = *param_2;
          uStack_b8 = param_3[1];
          local_c0 = *param_3;
          uVar12 = FUN_00b68d60(&uStack_a0,&local_b0,&local_c0,lVar11);
          if ((uVar12 & 1) != 0) {
            return;
          }
          local_78 = &DAT_00275be3;
          local_70 = 3;
          uVar7 = FUN_0122bc3c((long *)(lVar11 + 0x10),&local_78,0xffffffff);
          if (((int)uVar7 < 0) ||
             (lVar13 = *(long *)(*(long *)(lVar11 + 0x10) + (ulong)uVar7 * 8), lVar13 == 0)) {
            lVar13 = FUN_0122c33c();
          }
          FUN_0122c3d4(&local_f0,lVar13);
          if ((((*(int *)(local_f0 + -4) == 0) && (*(int *)(lStack_e8 + -4) == 0)) &&
              ((int)local_d8 == 0)) && ((int)local_c8 == 0)) {
            local_78 = &DAT_00275be3;
            local_70 = 3;
                    /* try { // try from 00b68c48 to 00b68c4f has its CatchHandler @ 00b68d10 */
            local_128 = (undefined **)FUN_0121b4a8(&local_78);
                    /* try { // try from 00b68c54 to 00b68c5f has its CatchHandler @ 00b68d08 */
            FUN_0122c578(&local_120,&local_128);
            uVar4 = local_c8;
            uVar3 = local_d0;
            uVar2 = local_d8;
            uVar9 = local_e0;
            lVar1 = lStack_e8;
            lVar13 = local_f0;
            lStack_e8 = lStack_118;
            local_f0 = local_120;
            lStack_118 = lVar1;
            local_120 = lVar13;
            local_e0 = local_110;
            local_110 = uVar9;
            local_d8 = local_108;
            local_108 = uVar2;
            local_d0 = local_100;
            local_100 = uVar3;
            local_c8 = local_f8;
            local_f8 = uVar4;
            FUN_0122c6f4(&local_120);
            if (*(int *)((long)local_128 + -4) != 0) {
              ppuVar17 = local_128 + -1;
              iVar8 = FUN_013a0a00(0xffffffff,ppuVar17);
              if (iVar8 == 1) {
                operator_delete__(ppuVar17);
              }
            }
          }
          uStack_138 = param_1[1];
          uStack_140 = *param_1;
          uStack_148 = param_2[1];
          local_150 = *param_2;
          uStack_158 = param_3[1];
          local_160 = *param_3;
                    /* try { // try from 00b68ba0 to 00b68bb3 has its CatchHandler @ 00b68d4c */
          FUN_00b68fe0(&uStack_140,&local_150,&local_160,&local_f0);
                    /* try { // try from 00b68bb4 to 00b68bbb has its CatchHandler @ 00b68d48 */
          FUN_008fa218(&local_78);
          local_128 = &PTR_LAB_013b7b70;
                    /* try { // try from 00b68bc8 to 00b68bdb has its CatchHandler @ 00b68d14 */
          FUN_00999578(lVar11,&local_f0,&local_78,&local_128);
          if (*(int *)(local_78 + -4) != 0) {
            puVar16 = local_78 + -8;
            iVar8 = FUN_013a0a00(0xffffffff,puVar16);
            if (iVar8 == 1) {
              operator_delete__(puVar16);
            }
          }
                    /* try { // try from 00b68c08 to 00b68c13 has its CatchHandler @ 00b68d4c */
          uVar9 = FUN_00bb88d4();
          FUN_009cdd70(uVar9,lVar11);
          FUN_0122c6f4(&local_f0);
        }
        else {
          uStack_168 = param_1[1];
          uStack_170 = *param_1;
          uStack_178 = param_2[1];
          local_180 = *param_2;
          uStack_188 = param_3[1];
          local_190 = *param_3;
          local_1a0 = puVar15;
          local_198 = iVar8;
          FUN_00b69458(&uStack_170,&local_180,&local_190,&local_1a0);
        }
        iVar5 = iVar5 + 1;
        FUN_00bb88d4();
        iVar8 = FUN_009cd8f0();
      } while (iVar5 < iVar8);
    }
  }
  return;
}

