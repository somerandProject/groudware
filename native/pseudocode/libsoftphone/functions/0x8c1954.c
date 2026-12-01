// rea decompile_all
// name: Softphone::IPC::DetailedContactItem::toJson
// address: 0x8c1954
// body: available
// range: 0x8c1954-0x8c1a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::DetailedContactItem::toJson() */

void Softphone::IPC::DetailedContactItem::toJson(void)

{
  long in_x0;
  undefined4 *local_68;
  undefined4 local_60;
  undefined4 *local_58;
  undefined4 local_50;
  undefined4 local_48 [2];
  undefined1 *local_40;
  undefined8 uStack_38;
  
  ContactItem::toJson();
                    /* try { // try from 008c1978 to 008c19ab has its CatchHandler @ 008c1ab4 */
  FUN_0088a534(&local_68,in_x0 + 0x50);
  local_50 = local_60;
  local_60 = 0;
  local_58 = local_68;
  local_68 = &DAT_002bc31a;
  FUN_008c07b0(local_48,&local_58);
                    /* try { // try from 008c19ac to 008c19bf has its CatchHandler @ 008c1aa0 */
  FUN_008bee48();
                    /* try { // try from 008c19c0 to 008c19cb has its CatchHandler @ 008c1a9c */
  FUN_01096c14(local_48);
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  local_48[0] = 1;
  uStack_38 = 0;
                    /* try { // try from 008c19e4 to 008c19ef has its CatchHandler @ 008c1a98 */
  FUN_0121cbc8(&local_40,in_x0 + 0x60,0,0x7fffffff);
                    /* try { // try from 008c19f0 to 008c1a03 has its CatchHandler @ 008c1a84 */
  FUN_008bee48();
                    /* try { // try from 008c1a04 to 008c1a0f has its CatchHandler @ 008c1a80 */
  FUN_01096c14(local_48);
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  local_48[0] = 1;
  uStack_38 = 0;
                    /* try { // try from 008c1a28 to 008c1a33 has its CatchHandler @ 008c1a7c */
  FUN_0121cbc8(&local_40,in_x0 + 0x70,0,0x7fffffff);
                    /* try { // try from 008c1a34 to 008c1a47 has its CatchHandler @ 008c1a68 */
  FUN_008bee48();
                    /* try { // try from 008c1a48 to 008c1a4f has its CatchHandler @ 008c1a64 */
  FUN_01096c14(local_48);
  return;
}

