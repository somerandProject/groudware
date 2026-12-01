// rea decompile_all
// name: cz::acrobits::libsoftphone::VideoInstance::getCurrentCamera
// address: 0x7dedd4
// body: available
// range: 0x7dedd4-0x7deecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::libsoftphone::VideoInstance::getCurrentCamera() */

void __thiscall cz::acrobits::libsoftphone::VideoInstance::getCurrentCamera(VideoInstance *this)

{
  long *plVar1;
  AndroidSession *this_00;
  ulong uVar2;
  long lVar3;
  undefined8 *in_x8;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [104];
  undefined8 *local_40;
  undefined1 auStack_30 [16];
  
  plVar1 = (long *)FUN_00b942fc(*(undefined8 *)(DAT_014693a0 + 0x6b0));
  this_00 = (AndroidSession *)(**(code **)(*plVar1 + 0x48))();
  uVar2 = Video::Capture::AndroidSession::isEncodingRunning(this_00);
  if ((uVar2 & 1) == 0) {
    *(undefined1 *)((long)in_x8 + 0x8f) = 1;
    *(undefined8 *)((long)in_x8 + 0x87) = 0;
    *(undefined8 *)((long)in_x8 + 0x7f) = 0;
    in_x8[0xd] = 0;
    in_x8[0xc] = 0;
    in_x8[0xf] = 0;
    in_x8[0xe] = 0;
    in_x8[9] = 0;
    in_x8[8] = 0;
    in_x8[0xb] = 0;
    in_x8[10] = 0;
    in_x8[5] = 0;
    in_x8[4] = 0;
    in_x8[7] = 0;
    in_x8[6] = 0;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
  }
  else {
    lVar3 = FUN_00c52b58();
    (**(code **)(**(long **)(lVar3 + 0xa8) + 0x18))(auStack_d8);
                    /* try { // try from 007dee28 to 007dee33 has its CatchHandler @ 007deeec */
    FUN_0068f5c4(auStack_a8,auStack_d8);
    *(undefined8 *)((long)in_x8 + 0x87) = 0;
    *(undefined8 *)((long)in_x8 + 0x7f) = 0;
    in_x8[0xd] = 0;
    in_x8[0xc] = 0;
    in_x8[0xf] = 0;
    in_x8[0xe] = 0;
    in_x8[9] = 0;
    in_x8[8] = 0;
    in_x8[0xb] = 0;
    in_x8[10] = 0;
    in_x8[5] = 0;
    in_x8[4] = 0;
    in_x8[7] = 0;
    in_x8[6] = 0;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    *(undefined1 *)((long)in_x8 + 0x8f) = 1;
                    /* try { // try from 007dee5c to 007dee67 has its CatchHandler @ 007deecc */
    FUN_0068f7c4((long)in_x8 + 7U & 0xfffffffffffffff8,auStack_a8);
    *(undefined1 *)((long)in_x8 + 0x8f) = 0;
    local_40 = &DAT_013a97e0;
    FUN_0126cb58(auStack_30);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(auStack_d8);
  }
  return;
}

