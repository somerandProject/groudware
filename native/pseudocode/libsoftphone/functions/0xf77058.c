// rea decompile_all
// name: FUN_00f77058
// address: 0xf77058
// body: available
// range: 0xf77058-0xf77157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00f77058(long param_1,int param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  size_t __nmemb;
  undefined1 auStack_40 [8];
  undefined8 *local_38;
  undefined1 auStack_28 [8];
  
  FUN_00f7c49c(auStack_28,param_1 + 0x50);
  __nmemb = (size_t)param_2;
  pvVar2 = calloc(__nmemb,1);
                    /* try { // try from 00f77094 to 00f7709b has its CatchHandler @ 00f7716c */
  local_38 = operator_new(0x18);
  local_38[1] = pvVar2;
  local_38[2] = __nmemb;
  *local_38 = &PTR_LAB_013ef498;
  if (*(long *)(param_1 + 0x48) == 0) {
    puVar1 = *(undefined8 **)(param_1 + 0x18);
    if (puVar1 == *(undefined8 **)(param_1 + 0x20)) {
                    /* try { // try from 00f7714c to 00f77153 has its CatchHandler @ 00f7716c */
      FUN_00f779e4(param_1 + 0x10,&local_38);
    }
    else {
      *puVar1 = local_38;
      *(undefined8 **)(param_1 + 0x18) = puVar1 + 1;
    }
  }
  else {
                    /* try { // try from 00f770bc to 00f770c3 has its CatchHandler @ 00f77168 */
    FUN_00f7c49c(auStack_40,*(long *)(param_1 + 0x48) + 0x20);
    puVar1 = *(undefined8 **)(param_1 + 0x18);
    if (puVar1 == *(undefined8 **)(param_1 + 0x20)) {
                    /* try { // try from 00f770fc to 00f77103 has its CatchHandler @ 00f77158 */
      FUN_00f779e4(param_1 + 0x10,&local_38);
    }
    else {
      *puVar1 = local_38;
      *(undefined8 **)(param_1 + 0x18) = puVar1 + 1;
    }
    *(size_t *)(*(long *)(param_1 + 0x48) + 0x30) =
         *(long *)(*(long *)(param_1 + 0x48) + 0x30) + __nmemb;
    *(size_t *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + __nmemb;
    FUN_00f7c4a8(auStack_40);
  }
  FUN_00f7c4a8(auStack_28);
  return pvVar2;
}

