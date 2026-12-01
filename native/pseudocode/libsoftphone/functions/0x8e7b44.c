// rea decompile_all
// name: Video::Capture::AndroidSession::AndroidSession
// address: 0x8e7b44
// body: available
// range: 0x8e7b44-0x8e7c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Video::Capture::AndroidSession::AndroidSession() */

void __thiscall Video::Capture::AndroidSession::AndroidSession(AndroidSession *this)

{
  undefined **local_70;
  AndroidSession *pAStack_68;
  code *local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined3 uStack_4c;
  long *local_48;
  
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined2 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined ***)this = &PTR_enumerateCameras_013cbc48;
  this[0x14] = (AndroidSession)0x0;
  *(AndroidSession **)(this + 8) = this + 0x14;
  this[0x24] = (AndroidSession)0x0;
  *(AndroidSession **)(this + 0x18) = this + 0x24;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x57) = 0;
  *(undefined8 *)(this + 0x60) = 0;
                    /* try { // try from 008e7bc0 to 008e7bc7 has its CatchHandler @ 008e7d00 */
  FUN_00735a34(this + 0x68,0);
  *(undefined4 *)(this + 0xb0) = 0;
                    /* try { // try from 008e7bd0 to 008e7bd3 has its CatchHandler @ 008e7ce0 */
  cz::acrobits::libsoftphone::video::OutgoingVideoDriver::OutgoingVideoDriver
            ((OutgoingVideoDriver *)(this + 0xb8));
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined2 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x107) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x137) = 0;
  *(undefined8 *)(this + 0x12f) = 0;
                    /* try { // try from 008e7c00 to 008e7c03 has its CatchHandler @ 008e7cb0 */
  cz::acrobits::libsoftphone::video::VideoCallConfig::VideoCallConfig
            ((VideoCallConfig *)(this + 0x148));
  this[0x1d0] = (AndroidSession)0x0;
  local_50 = 0;
  uStack_4c = 0;
  local_60 = onCallRepositoryChanged;
  uStack_58 = 0;
  local_70 = &PTR_LAB_013cbca8;
  pAStack_68 = this;
  local_48 = (long *)&local_70;
                    /* try { // try from 008e7c44 to 008e7c4f has its CatchHandler @ 008e7c88 */
  FUN_009096a8(DAT_014693a0 + 0x358,this,&local_70);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 008e7c60 to 008e7c67 has its CatchHandler @ 008e7c84 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
  }
  return;
}

