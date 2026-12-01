// rea decompile_all
// name: FUN_00cf4644
// address: 0xcf4644
// body: available
// range: 0xcf4644-0xcf477f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf4644(long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  void *local_68;
  undefined1 auStack_60 [48];
  char *local_30;
  undefined4 local_28;
  
  FUN_0122c3d4(auStack_60,param_3);
                    /* try { // try from 00cf4668 to 00cf466f has its CatchHandler @ 00cf47c4 */
  FUN_00ce62fc(auStack_60);
  local_28 = 0x17;
  local_30 = "application/xcap-el+xml";
                    /* try { // try from 00cf4684 to 00cf468f has its CatchHandler @ 00cf47c0 */
  FUN_0121c414(auStack_78,&local_30);
                    /* try { // try from 00cf4690 to 00cf469b has its CatchHandler @ 00cf47b0 */
  FUN_0122d110(auStack_88,auStack_60);
  local_28 = 0x2e;
  local_30 = "xmlns(cp=urn:ietf:params:xml:ns:common-policy)";
                    /* try { // try from 00cf46b0 to 00cf46bb has its CatchHandler @ 00cf47a0 */
  FUN_0121c414(auStack_98,&local_30);
                    /* try { // try from 00cf46bc to 00cf46d3 has its CatchHandler @ 00cf4790 */
  FUN_00cf2dfc(&local_68,param_2,auStack_78,auStack_88,auStack_98);
                    /* try { // try from 00cf46d8 to 00cf46df has its CatchHandler @ 00cf4780 */
  FUN_00cf15ac(param_1 + 0x390,&local_68);
  if (local_68 != (void *)0x0) {
    FUN_0121c4d4((long)local_68 + 0x38);
    FUN_0121c4d4((long)local_68 + 0x28);
    FUN_0121c4d4((long)local_68 + 0x18);
    FUN_0121c4d4((long)local_68 + 8);
    operator_delete(local_68);
  }
  local_68 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_88);
  FUN_0121c4d4(auStack_78);
  uVar1 = *(uint *)(param_1 + 0x3a0);
  if ((*(uint *)(param_1 + 0x3a4) - uVar1 == 1) && (*(uint *)(param_1 + 0x3a4) != uVar1)) {
    uVar2 = *(uint *)(param_1 + 0x398);
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = uVar1 / uVar2;
    }
                    /* try { // try from 00cf4764 to 00cf4767 has its CatchHandler @ 00cf47c4 */
    FUN_00cf28e4(*(undefined8 *)(param_1 + 0x378),
                 *(undefined8 *)
                  (*(long *)(param_1 + 0x390) + (long)(int)(uVar1 - uVar3 * uVar2) * 8));
  }
  FUN_0122c6f4(auStack_60);
  return;
}

