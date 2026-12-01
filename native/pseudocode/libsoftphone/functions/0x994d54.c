// rea decompile_all
// name: FUN_00994d54
// address: 0x994d54
// body: available
// range: 0x994d54-0x994f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00994d54(int *param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *local_e8;
  undefined4 local_e0;
  int local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 *local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined8 local_68;
  
  iVar7 = *(int *)(param_2 + 0x28);
  *param_1 = 6;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(int **)(param_1 + 10) = param_1 + 0xd;
  if (iVar7 != 0) {
    lVar3 = (long)iVar7 * 0x10;
    do {
      lVar3 = lVar3 + -0x10;
      local_80 = *param_3;
      local_78 = *(undefined4 *)(param_3 + 1);
      local_d8 = 6;
      uStack_b8 = 0;
      local_c0 = 0;
      uStack_c8 = 0;
      local_d0 = 0;
      uStack_a8 = 0;
      puVar4 = *(undefined8 **)(*(long *)(param_2 + 0x20) + lVar3);
      local_90 = *puVar4;
      local_88 = *(undefined4 *)(puVar4 + 1);
      local_68 = 0;
                    /* try { // try from 00994e58 to 00994ea3 has its CatchHandler @ 00994fac */
      local_b0 = (undefined1 *)((long)&uStack_a8 + 4);
      local_70 = (undefined4 *)((long)&local_68 + 4);
      iVar1 = FUN_01094c48(&local_d0,&local_70,&local_80,&local_90);
      if (iVar1 == 0) {
        local_a0 = &DAT_002bc31a;
        if (local_70 != (undefined4 *)0x0) {
          local_a0 = local_70;
        }
        local_98 = (undefined4)local_68;
        uVar2 = FUN_010972a4(&local_c0,&local_a0,0);
        if ((uVar2 & 1) != 0) {
          FUN_0121c4d4(&local_70);
          local_d8 = 0;
                    /* try { // try from 00994ec4 to 00994ecb has its CatchHandler @ 00994fa4 */
          uVar2 = FUN_00994fd0(param_2,*(long *)(param_2 + 0x20) + lVar3);
          if ((uVar2 & 1) == 0) {
            *param_1 = 6;
          }
          else {
            local_e0 = 1;
            local_e8 = &DAT_002ad897;
                    /* try { // try from 00994eec to 00994ef7 has its CatchHandler @ 00994fa0 */
            FUN_011e967c(&local_b0,*(long *)(param_2 + 0x20) + lVar3,&local_e8);
            iVar7 = *param_1;
            *param_1 = local_d8;
            uVar5 = *(undefined8 *)(param_1 + 2);
            uVar8 = *(undefined8 *)(param_1 + 4);
            *(undefined8 *)(param_1 + 4) = uStack_c8;
            uVar6 = *(undefined8 *)(param_1 + 6);
            uVar9 = *(undefined8 *)(param_1 + 8);
            *(undefined8 *)(param_1 + 2) = local_d0;
            *(undefined8 *)(param_1 + 6) = local_c0;
            *(undefined8 *)(param_1 + 8) = uStack_b8;
            local_d8 = iVar7;
            local_d0 = uVar5;
            uStack_c8 = uVar8;
            local_c0 = uVar6;
            uStack_b8 = uVar9;
            FUN_0121c688(param_1 + 10,&local_b0);
          }
          FUN_0121c4d4(&local_b0);
          FUN_006772d4(&local_c0);
          FUN_006772d4(&local_d0);
          return;
        }
        iVar1 = 2;
      }
      FUN_0121c4d4(&local_70);
      *param_1 = iVar1;
      local_d8 = iVar1;
      FUN_0121c4d4(&local_b0);
      FUN_006772d4(&local_c0);
      FUN_006772d4(&local_d0);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}

