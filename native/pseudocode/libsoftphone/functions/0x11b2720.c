// rea decompile_all
// name: FUN_011b2720
// address: 0x11b2720
// body: available
// range: 0x11b2720-0x11b2943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_011b2720(undefined4 *param_1,undefined4 *param_2,long *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined4 local_80 [2];
  undefined4 *local_78;
  undefined4 *local_70;
  undefined8 local_68;
  
  local_78 = local_80;
                    /* try { // try from 011b2754 to 011b2763 has its CatchHandler @ 011b2944 */
  FUN_0109c290(local_80,1,0);
  local_88 = auStack_90;
  local_70 = (undefined4 *)*param_3;
  lVar10 = param_3[1];
  local_68 = lVar10;
  iVar4 = FUN_0109c3a4(&local_70);
  iVar3 = (int)lVar10;
  if (iVar3 != iVar4) {
    iVar9 = 0;
    uVar7 = 0;
    do {
      uVar8 = 1;
      uVar2 = *(uint *)(*param_3 + (long)(int)((int)param_3[1] + ~uVar7) * 4);
      do {
        if ((uVar8 & uVar2) != 0) {
          for (; local_68._4_4_ = (undefined4)((ulong)local_68 >> 0x20), iVar9 != 0;
              iVar9 = iVar9 + -1) {
            local_70 = *(undefined4 **)(param_2 + 2);
            local_68._0_4_ = *param_2;
            if (local_70 == param_2) {
              local_68._0_4_ = 1;
            }
                    /* try { // try from 011b2804 to 011b2863 has its CatchHandler @ 011b2950 */
            FUN_0109becc(auStack_90,&local_70,0);
            FUN_0109d0d4();
            local_70 = *(undefined4 **)(param_1 + 2);
            uVar1 = *param_1;
            if (local_70 == param_1) {
              uVar1 = 1;
            }
            local_68 = CONCAT44(local_68._4_4_,uVar1);
            puVar5 = (undefined4 *)FUN_0109becc(param_2,&local_70,0);
            local_a0 = *(undefined4 **)(puVar5 + 2);
            local_98 = *puVar5;
            if (local_a0 == puVar5) {
              local_98 = 1;
            }
            FUN_0109dd14(auStack_90,&local_a0);
          }
          local_68._0_4_ = local_80[0];
          if (local_78 == local_80) {
            local_68._0_4_ = 1;
          }
                    /* try { // try from 011b2884 to 011b28ff has its CatchHandler @ 011b294c */
          local_70 = local_78;
          uVar6 = FUN_0109becc(auStack_90,&local_70,0);
          local_b0 = *(undefined4 **)(param_2 + 2);
          local_a8 = *param_2;
          if (local_b0 == param_2) {
            local_a8 = 1;
          }
          FUN_0109d3bc(uVar6,&local_b0);
          local_70 = *(undefined4 **)(param_1 + 2);
          uVar1 = *param_1;
          if (local_70 == param_1) {
            uVar1 = 1;
          }
          local_68 = CONCAT44(local_68._4_4_,uVar1);
          puVar5 = (undefined4 *)FUN_0109becc(local_80,&local_70,0);
          local_c0 = *(undefined4 **)(puVar5 + 2);
          local_b8 = *puVar5;
          if (local_c0 == puVar5) {
            local_b8 = 1;
          }
          FUN_0109dd14(auStack_90,&local_c0);
          iVar9 = 0;
        }
        uVar8 = uVar8 << 1;
        iVar9 = iVar9 + 1;
      } while (uVar8 != 0);
      uVar7 = uVar7 + 1;
    } while (uVar7 != iVar3 - iVar4);
  }
  FUN_0109c0bc(param_2,local_80);
  FUN_0109c34c(auStack_90);
  FUN_0109c34c(local_80);
  return param_2;
}

