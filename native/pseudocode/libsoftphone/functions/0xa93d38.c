// rea decompile_all
// name: FUN_00a93d38
// address: 0xa93d38
// body: available
// range: 0xa93d38-0xa93e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a93d38(long param_1)

{
  int iVar1;
  char **ppcVar2;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined4 local_28;
  undefined4 local_8 [2];
  
  ppcVar2 = &local_a0;
  if (*(long *)(param_1 + 0x3d0) == 0) {
    FUN_00a921d0(param_1);
    ppcVar2 = &local_60;
    local_58 = 0x2d;
    local_60 = "AgentForPush::pokeSipisTransport - resetting\n";
LAB_00a93e18:
    FUN_00c30fe4(ppcVar2);
  }
  else {
    local_8[0] = *(undefined4 *)(*(long *)(param_1 + 0x3d0) + 0x208);
    FUN_00e946b8(auStack_70,local_8);
    local_48 = 0x2d;
    local_50 = "AgentForPush::pokeSipisTransport - state %{}\n";
    FUN_006810dc(&local_40,&local_50,auStack_70);
    local_30 = &DAT_002bc31a;
    if (local_40 != (undefined4 *)0x0) {
      local_30 = local_40;
    }
    local_28 = local_38;
                    /* try { // try from 00a93dac to 00a93db3 has its CatchHandler @ 00a93e80 */
    FUN_00c30fe4(&local_30);
    FUN_0121c4d4(&local_40);
    iVar1 = *(int *)(*(long *)(param_1 + 0x3d0) + 0x208);
    if (iVar1 - 4U < 3) {
      local_98 = 0x2a;
      local_a0 = "AgentForPush::pokeSipisTransport - poking\n";
    }
    else {
      if (iVar1 != 3) {
        return;
      }
      iVar1 = FUN_00a95034(param_1);
      if (0 < iVar1) {
        ppcVar2 = &local_90;
        local_88 = 0x32;
        local_90 = "AgentForPush::pokeSipisTransport - skip, has call\n";
        goto LAB_00a93e18;
      }
      ppcVar2 = &local_80;
      local_78 = 0x33;
      local_80 = "AgentForPush::pokeSipisTransport - poking, no call\n";
    }
    FUN_00c30fe4(ppcVar2);
    FUN_00a921d0(param_1);
  }
  return;
}

