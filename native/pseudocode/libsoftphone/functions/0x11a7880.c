// rea decompile_all
// name: FUN_011a7880
// address: 0x11a7880
// body: available
// range: 0x11a7880-0x11a7953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a7880(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  void *local_40;
  undefined8 local_38;
  
  uVar1 = *(uint *)(param_2 + 1);
  local_40 = operator_new__((long)(int)uVar1 * 0x18);
  lVar3 = *param_2;
  local_38._0_4_ = 0;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  if (uVar1 == 0) {
    local_38._4_4_ = 0;
    local_38._0_4_ = 0;
  }
  else {
    uVar5 = (ulong)uVar1;
    lVar3 = lVar3 + 8;
    local_38._4_4_ = uVar1;
    do {
      puVar2 = (undefined4 *)((long)local_40 + (long)(int)local_38 * 0x18);
      *puVar2 = *(undefined4 *)(lVar3 + -8);
      *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(lVar3 + -4);
                    /* try { // try from 011a78ec to 011a78f3 has its CatchHandler @ 011a7954 */
      FUN_008f20c8(puVar2 + 2,lVar3);
      uVar5 = uVar5 - 1;
      lVar3 = lVar3 + 0x18;
      local_38._0_4_ = (int)local_38 + 1;
    } while (uVar5 != 0);
  }
  pvVar4 = (void *)*param_1;
  *param_1 = local_40;
  uVar6 = param_1[1];
  *(int *)(param_1 + 1) = (int)local_38;
  *(uint *)((long)param_1 + 0xc) = local_38._4_4_;
  local_40 = pvVar4;
  local_38 = uVar6;
  FUN_00d8fa34(&local_40);
  return;
}

