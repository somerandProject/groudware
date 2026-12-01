// rea decompile_all
// name: cz::acrobits::content::GuiContext::getEventHistoryBackupFilePath
// address: 0x805120
// body: available
// range: 0x805120-0x8051db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::content::GuiContext::getEventHistoryBackupFilePath() const */

void __thiscall cz::acrobits::content::GuiContext::getEventHistoryBackupFilePath(GuiContext *this)

{
  undefined8 *puVar1;
  undefined8 *in_x8;
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  undefined4 local_30;
  char local_21;
  
  FUN_0097e5a4(auStack_48);
  if (local_21 == '\0') {
    local_58 = (undefined1 *)((long)&uStack_50 + 4);
    uStack_50 = 0;
                    /* try { // try from 00805168 to 00805173 has its CatchHandler @ 008051dc */
    FUN_010816cc(auStack_48,&local_58,local_30);
    puVar1 = (undefined8 *)((long)in_x8 + 7U & 0xfffffffffffffff8);
    *in_x8 = 0;
    in_x8[1] = 0;
    *(undefined8 *)((long)in_x8 + 0xf) = 0;
    *(undefined1 *)((long)in_x8 + 0x17) = 1;
    *(undefined1 *)((long)puVar1 + 0xc) = 0;
    *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
    *(undefined4 *)(puVar1 + 1) = 0;
    FUN_0121c688(puVar1,&local_58);
    *(undefined1 *)((long)in_x8 + 0x17) = 0;
    FUN_0121c4d4(&local_58);
    if (local_21 == '\0') {
      FUN_006c5e58(auStack_38);
      FUN_0121c4d4(auStack_48);
    }
  }
  else {
    *in_x8 = 0;
    in_x8[1] = 0;
    *(undefined8 *)((long)in_x8 + 0xf) = 0;
    *(undefined1 *)((long)in_x8 + 0x17) = 1;
  }
  return;
}

