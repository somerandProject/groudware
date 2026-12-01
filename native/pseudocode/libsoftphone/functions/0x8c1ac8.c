// rea decompile_all
// name: Softphone::IPC::DetailedContactItem::fromJson
// address: 0x8c1ac8
// body: available
// range: 0x8c1ac8-0x8c1c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::IPC::DetailedContactItem::fromJson(ali::json::dict const&) */

void Softphone::IPC::DetailedContactItem::fromJson(dict *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  dict *in_x1;
  long in_x8;
  undefined4 *local_160;
  int local_158;
  undefined4 *local_150;
  undefined4 local_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined4 *local_110;
  int local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  
  ContactItem::fromJson((ContactItem *)param_1,in_x1);
                    /* try { // try from 008c1ae8 to 008c1af3 has its CatchHandler @ 008c1c7c */
  ContactItem::toStreamParty();
                    /* try { // try from 008c1af4 to 008c1aff has its CatchHandler @ 008c1c74 */
  FUN_008c1ca8();
                    /* try { // try from 008c1b0c to 008c1b17 has its CatchHandler @ 008c1c70 */
  FUN_0121cbc8(in_x8 + 0x60,auStack_130,0,0x7fffffff);
  if (local_108 != 0) {
                    /* try { // try from 008c1b20 to 008c1bcb has its CatchHandler @ 008c1c84 */
    plVar4 = (long *)FUN_00bb8914();
    local_150 = &DAT_002bc31a;
    if (local_100 != (undefined4 *)0x0) {
      local_150 = local_100;
    }
    local_160 = &DAT_002bc31a;
    if (local_110 != (undefined4 *)0x0) {
      local_160 = local_110;
    }
    local_148 = local_f8;
    local_158 = local_108;
    plVar4 = (long *)(**(code **)(*plVar4 + 0x28))(plVar4,&local_150,&local_160);
    iVar3 = FUN_0070c664(plVar4,&PTR_s_avatar_013cefb8);
    piVar1 = &DAT_0148bbe8;
    if (iVar3 != (int)plVar4[1]) {
      piVar1 = (int *)(*plVar4 + (long)iVar3 * 0x28 + 0x10);
    }
    piVar2 = piVar1 + 2;
    if (*piVar1 != 1) {
      piVar2 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(in_x8 + 0x70,piVar2,0,0x7fffffff);
  }
  FUN_006b7208(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_40);
  FUN_0121c4d4(auStack_50);
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(auStack_70);
  return;
}

