// rea decompile_all
// name: FUN_00b077b0
// address: 0xb077b0
// body: available
// range: 0xb077b0-0xb07883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b077b0(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  long **pplVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  puVar1 = operator_new(0x38);
  plVar2 = *(long **)(param_2 + 0x28);
  local_38 = (long *)0x0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_41 = 0;
  uStack_40 = 0;
  if (plVar2 == (long *)0x0) {
    puVar1[2] = 0;
    puVar1[1] = 0;
    puVar1[4] = 0;
    puVar1[3] = 0;
    *(undefined8 *)((long)puVar1 + 0x27) = 0;
    *puVar1 = &PTR_LAB_013d9370;
    pplVar4 = (long **)(puVar1 + 6);
  }
  else {
                    /* try { // try from 00b077f8 to 00b077ff has its CatchHandler @ 00b078b0 */
    local_38 = (long *)(**(code **)(*plVar2 + 0x10))(plVar2,&local_60);
    *(undefined8 *)(param_2 + 0x28) = 0;
    *puVar1 = &PTR_LAB_013d9370;
    puVar1[2] = 0;
    puVar1[1] = 0;
    puVar1[4] = 0;
    puVar1[3] = 0;
    *(undefined8 *)((long)puVar1 + 0x27) = 0;
    puVar1[6] = 0;
    if (local_38 == (long *)0x0) goto LAB_00b0786c;
                    /* try { // try from 00b07838 to 00b0783b has its CatchHandler @ 00b07884 */
    uVar3 = (**(code **)(*local_38 + 0x10))();
    puVar1[6] = uVar3;
    pplVar4 = &local_38;
  }
  *pplVar4 = (long *)0x0;
LAB_00b0786c:
  *param_1 = puVar1;
  return;
}

