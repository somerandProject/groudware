// rea decompile_all
// name: FUN_00929160
// address: 0x929160
// body: available
// range: 0x929160-0x929273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00929160(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  undefined8 local_38;
  long *local_18;
  
  plVar3 = operator_new(0xa8);
                    /* try { // try from 00929184 to 0092918b has its CatchHandler @ 009292b4 */
  FUN_0096d920(plVar3,1);
  *plVar3 = (long)&PTR_FUN_013b0ab8;
  *(int *)((long)plVar3 + 0xa4) = *(int *)((long)plVar3 + 0xa4) + 1;
  local_18 = plVar3;
                    /* try { // try from 009291a8 to 009291ab has its CatchHandler @ 009292a0 */
  uVar4 = FUN_00bb8570();
  local_60 = (undefined1 *)((long)&uStack_58 + 4);
  local_38 = (ulong)local_38._4_4_ << 0x20;
  uStack_58 = 0;
                    /* try { // try from 009291c8 to 009291d7 has its CatchHandler @ 00929290 */
  local_40 = local_60;
  FUN_0121c414(auStack_50,&local_40);
  local_40 = (undefined1 *)((long)&local_38 + 4);
  local_38 = 0;
                    /* try { // try from 009291e4 to 009291fb has its CatchHandler @ 00929278 */
  FUN_00902a30(param_1,&local_18,uVar4,auStack_50,&local_40);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(auStack_50);
  FUN_0121c4d4(&local_60);
  plVar3 = local_18;
  if (local_18 != (long *)0x0) {
    if ((int)local_18[0x14] - 1U < 2) {
                    /* try { // try from 0092922c to 00929233 has its CatchHandler @ 00929274 */
      FUN_0096ea60(local_18);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  *param_1 = &PTR_FUN_013cd2f0;
  return;
}

