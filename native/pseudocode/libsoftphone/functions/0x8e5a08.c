// rea decompile_all
// name: WebServer::URIComponents::addKey
// address: 0x8e5a08
// body: available
// range: 0x8e5a08-0x8e5b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WebServer::URIComponents::addKey(ali::string const&, ali::string const&) */

void __thiscall
WebServer::URIComponents::addKey(URIComponents *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 local_b8;
  undefined4 local_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  local_b8 = 0;
  puVar4 = &DAT_002bc31a;
  if (*(undefined4 **)param_1 != (undefined4 *)0x0) {
    puVar4 = *(undefined4 **)param_1;
  }
  local_b0 = 0;
  local_a8 = 0;
  puVar2 = (undefined8 *)FUN_01223c54(&local_b8);
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
  uStack_98 = puVar2[1];
  local_a0 = *puVar2;
  *(undefined1 *)(puVar2 + 2) = 1;
  local_90 = puVar2[2];
  uStack_48 = 0;
                    /* try { // try from 008e5a88 to 008e5aab has its CatchHandler @ 008e5b9c */
  local_80 = local_a0;
  uStack_78 = uStack_98;
  local_70 = local_90;
  local_60 = puVar4;
  local_58 = uVar1;
  uVar3 = FUN_01223d98(&local_50,&local_60,&local_80);
  FUN_0121c350(auStack_c8,uVar3,0,0x7fffffff);
  FUN_0121c4d4(&local_50);
  puVar4 = *(undefined4 **)param_2;
  local_b8 = 0;
  uVar1 = *(undefined4 *)(param_2 + 8);
  local_b0 = 0;
  local_a8 = 0;
                    /* try { // try from 008e5acc to 008e5ad3 has its CatchHandler @ 008e5b7c */
  puVar2 = (undefined8 *)FUN_01223c54(&local_b8);
  uStack_98 = puVar2[1];
  local_a0 = *puVar2;
  local_60 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_60 = puVar4;
  }
  *(undefined1 *)(puVar2 + 2) = 1;
  local_50 = (undefined1 *)((long)&uStack_48 + 4);
  uStack_48 = 0;
  local_90 = puVar2[2];
                    /* try { // try from 008e5b0c to 008e5b2f has its CatchHandler @ 008e5b88 */
  local_80 = local_a0;
  uStack_78 = uStack_98;
  local_70 = local_90;
  local_58 = uVar1;
  uVar3 = FUN_01223d98(&local_50,&local_60,&local_80);
  FUN_0121c350(auStack_d8,uVar3,0,0x7fffffff);
  FUN_0121c4d4(&local_50);
                    /* try { // try from 008e5b3c to 008e5b47 has its CatchHandler @ 008e5b70 */
  FUN_008e6168(this + 8,auStack_c8,auStack_d8);
  FUN_0121c4d4(auStack_d8);
  FUN_0121c4d4(auStack_c8);
  return;
}

