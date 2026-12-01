// rea decompile_all
// name: Softphone::IPC::ContactItem::toJson
// address: 0x8c0580
// body: available
// range: 0x8c0580-0x8c0713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::ContactItem::toJson() const */

void Softphone::IPC::ContactItem::toJson(void)

{
  long in_x0;
  undefined8 *in_x8;
  undefined4 *local_68;
  undefined4 local_60;
  undefined4 *local_58;
  undefined4 local_50;
  undefined4 local_48 [2];
  undefined1 *local_40;
  undefined8 uStack_38;
  
  *in_x8 = 0;
  in_x8[1] = 0;
                    /* try { // try from 008c05a0 to 008c05d3 has its CatchHandler @ 008c079c */
  FUN_00888c9c(&local_68);
  local_50 = local_60;
  local_60 = 0;
  local_58 = local_68;
  local_68 = &DAT_002bc31a;
  FUN_008c07b0(local_48,&local_58);
                    /* try { // try from 008c05d4 to 008c05e7 has its CatchHandler @ 008c0788 */
  FUN_008bee48();
                    /* try { // try from 008c05e8 to 008c05f3 has its CatchHandler @ 008c0784 */
  FUN_01096c14(local_48);
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  local_48[0] = 1;
  uStack_38 = 0;
                    /* try { // try from 008c060c to 008c0617 has its CatchHandler @ 008c0780 */
  FUN_0121cbc8(&local_40,in_x0 + 0x20,0,0x7fffffff);
                    /* try { // try from 008c0618 to 008c062b has its CatchHandler @ 008c076c */
  FUN_008bee48();
                    /* try { // try from 008c062c to 008c0637 has its CatchHandler @ 008c0768 */
  FUN_01096c14(local_48);
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  local_48[0] = 1;
  uStack_38 = 0;
                    /* try { // try from 008c0650 to 008c065b has its CatchHandler @ 008c0764 */
  FUN_0121cbc8(&local_40,in_x0 + 0x30,0,0x7fffffff);
                    /* try { // try from 008c065c to 008c066f has its CatchHandler @ 008c0750 */
  FUN_008bee48();
                    /* try { // try from 008c0670 to 008c067b has its CatchHandler @ 008c074c */
  FUN_01096c14(local_48);
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  local_48[0] = 1;
  uStack_38 = 0;
                    /* try { // try from 008c0694 to 008c069f has its CatchHandler @ 008c0748 */
  FUN_0121cbc8(&local_40,in_x0 + 0x10,0,0x7fffffff);
                    /* try { // try from 008c06a0 to 008c06b3 has its CatchHandler @ 008c0734 */
  FUN_008bee48();
                    /* try { // try from 008c06b4 to 008c06bf has its CatchHandler @ 008c0730 */
  FUN_01096c14(local_48);
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  local_48[0] = 1;
  uStack_38 = 0;
                    /* try { // try from 008c06d8 to 008c06e3 has its CatchHandler @ 008c072c */
  FUN_0121cbc8(&local_40,in_x0 + 0x40,0,0x7fffffff);
                    /* try { // try from 008c06e4 to 008c06f7 has its CatchHandler @ 008c0718 */
  FUN_008bee48();
                    /* try { // try from 008c06f8 to 008c06ff has its CatchHandler @ 008c0714 */
  FUN_01096c14(local_48);
  return;
}

