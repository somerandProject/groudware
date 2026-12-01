// rea decompile_all
// name: cz::acrobits::libsoftphone::video::OutgoingVideoDriver::enumerateCameras
// address: 0x7e9a0c
// body: available
// range: 0x7e9a0c-0x7e9b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::libsoftphone::video::OutgoingVideoDriver::enumerateCameras() const */

void cz::acrobits::libsoftphone::video::OutgoingVideoDriver::enumerateCameras(void)

{
  ulong uVar1;
  undefined8 *in_x8;
  long local_178;
  undefined8 *local_170;
  undefined1 auStack_168 [8];
  undefined1 auStack_160 [24];
  undefined1 auStack_148 [104];
  undefined8 *local_e0;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [8];
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  long local_98;
  undefined8 *local_90;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  
  FUN_007e925c(&local_98,&DAT_01449f10);
                    /* try { // try from 007e9a54 to 007e9a5b has its CatchHandler @ 007e9b5c */
  FUN_012c68f0(auStack_c0,(long)&local_98 + *(long *)(local_98 + -0x28));
  *in_x8 = 0;
  in_x8[1] = 0;
                    /* try { // try from 007e9a88 to 007e9a8f has its CatchHandler @ 007e9bc0 */
  while (uVar1 = FUN_012dc014(auStack_c0), (uVar1 & 1) != 0) {
                    /* try { // try from 007e9a94 to 007e9a9f has its CatchHandler @ 007e9bbc */
    FUN_012dc168(&local_178,auStack_c0);
                    /* try { // try from 007e9aac to 007e9ab7 has its CatchHandler @ 007e9ba4 */
    FUN_012702f0(auStack_70,&DAT_0142ad60,(long)&local_178 + *(long *)(local_178 + -0x18));
                    /* try { // try from 007e9ab8 to 007e9ac3 has its CatchHandler @ 007e9b94 */
    FUN_0068f860(auStack_148,auStack_70);
    FUN_0126cb58(auStack_70);
    local_170 = &DAT_013a97e0;
    FUN_0126cb58(auStack_160);
                    /* try { // try from 007e9ad8 to 007e9ae3 has its CatchHandler @ 007e9b7c */
    FUN_0068f8f4(&local_178,auStack_148);
                    /* try { // try from 007e9ae4 to 007e9af3 has its CatchHandler @ 007e9b64 */
    FUN_007e9c04();
    FUN_0121c4d4(auStack_168);
    FUN_0121c4d4(&local_178);
    local_e0 = &DAT_013a97e0;
    FUN_0126cb58(auStack_d0);
  }
  local_b8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a8);
  local_90 = &DAT_013a97e0;
  FUN_0126cb58(auStack_80);
  return;
}

