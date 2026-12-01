// rea decompile_all
// name: FUN_00f4afe8
// address: 0xf4afe8
// body: available
// range: 0xf4afe8-0xf4b117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00f4afe8(long param_1)

{
  void *pvVar1;
  undefined *puVar2;
  uint uVar3;
  ulong *puVar4;
  size_t sVar5;
  long *plVar6;
  byte local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  if (*(char *)(param_1 + 0x58) == -1) {
    uVar3 = 0;
  }
  else if (*(char *)(param_1 + 0x58) == '\x01') {
    uVar3 = 1;
  }
  else {
    plVar6 = *(long **)(param_1 + 0x28);
    FUN_00f1d8cc(local_78,param_1 + 8);
                    /* try { // try from 00f4b02c to 00f4b03f has its CatchHandler @ 00f4b170 */
    puVar4 = (ulong *)FUN_00f1cf34(local_78,&DAT_00271aca,1);
    local_50 = (void *)puVar4[2];
    uStack_58 = puVar4[1];
    local_60 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    puVar2 = PTR_DAT_0141b898;
    sVar5 = strlen(PTR_DAT_0141b898);
                    /* try { // try from 00f4b070 to 00f4b07b has its CatchHandler @ 00f4b150 */
    puVar4 = (ulong *)FUN_00f1cf34(&local_60,puVar2,sVar5);
    local_30 = (void *)puVar4[2];
    uStack_38 = puVar4[1];
    local_40 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    pvVar1 = (void *)((ulong)&local_40 | 1);
    if ((local_40 & 1) != 0) {
      pvVar1 = local_30;
    }
                    /* try { // try from 00f4b0b4 to 00f4b0bb has its CatchHandler @ 00f4b118 */
    uVar3 = (**(code **)(*plVar6 + 0x20))(plVar6,pvVar1);
    if ((local_40 & 1) != 0) {
      operator_delete(local_30);
    }
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    if ((local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
  }
  return uVar3 & 1;
}

