// rea decompile_all
// name: WebServer::URIParser::reset
// address: 0x8e5910
// body: available
// range: 0x8e5910-0x8e5a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WebServer::URIParser::reset() */

void __thiscall WebServer::URIParser::reset(URIParser *this)

{
  URIParser local_78 [8];
  undefined8 local_70;
  undefined8 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined8 local_40;
  undefined8 local_38;
  
  local_60 = local_54;
  *(undefined4 *)(this + 0x38) = 2;
  local_50 = local_44;
  local_78[0] = (URIParser)0x0;
  local_70 = 0;
  local_68 = 0;
  local_58 = 0;
  local_54[0] = 0;
  local_48 = 0;
  local_44[0] = 0;
  *this = (URIParser)0x0;
  if (this != local_78) {
    local_40 = *(undefined8 *)(this + 8);
    local_38 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 8) = 0;
    local_70 = 0;
    *(undefined8 *)(this + 0x10) = 0;
    local_68 = 0;
    FUN_008bf8bc(&local_40);
  }
  FUN_0121cd54(this + 0x18,&local_60,0,0x7fffffff);
  FUN_0121cd54(this + 0x28,&local_50,0,0x7fffffff);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_60);
  FUN_008bf8bc(&local_70);
  *(undefined4 *)(this + 0x48) = 0;
  **(undefined1 **)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  **(undefined1 **)(this + 0x50) = 0;
  return;
}

