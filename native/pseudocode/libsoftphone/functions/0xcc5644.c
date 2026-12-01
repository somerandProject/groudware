// rea decompile_all
// name: FUN_00cc5644
// address: 0xcc5644
// body: available
// range: 0xcc5644-0xcc581b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc5644(undefined4 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 *local_88;
  undefined4 local_80;
  char *local_78;
  undefined8 local_70;
  undefined1 local_68;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = param_2;
  FUN_0121c350(param_1 + 4,param_4,0,0x7fffffff);
  local_70 = CONCAT44(local_70._4_4_,0xd);
  local_78 = "MsrpUserAgent";
                    /* try { // try from 00cc56a0 to 00cc56af has its CatchHandler @ 00cc58b0 */
  FUN_0107199c(param_1 + 4,&local_78,param_1);
                    /* try { // try from 00cc56b4 to 00cc56bb has its CatchHandler @ 00cc58ac */
  FUN_00a09f14(param_1 + 8);
  puVar5 = (undefined8 *)*param_3;
  *param_3 = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  if (puVar5 == (undefined8 *)0x0) {
    local_68 = *(undefined1 *)(param_1 + 0xe);
    local_78 = (char *)0x0;
    *(undefined8 *)(param_1 + 10) = 0;
    local_70 = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 0xe) = 0;
    FUN_00a014f8(&local_78);
  }
  else {
    uVar3 = *puVar5;
    *puVar5 = 0;
    *(undefined8 *)(param_1 + 10) = uVar3;
    uVar1 = *(undefined4 *)(puVar5 + 1);
    *(undefined4 *)(puVar5 + 1) = 0;
    param_1[0xc] = uVar1;
    uVar1 = *(undefined4 *)((long)puVar5 + 0xc);
    *(undefined4 *)((long)puVar5 + 0xc) = param_1[0xd];
    param_1[0xd] = uVar1;
    uVar2 = *(undefined1 *)(puVar5 + 2);
    *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = uVar2;
    FUN_00a014f8(puVar5);
    operator_delete(puVar5);
  }
  puVar4 = *(undefined4 **)(*(long *)(param_1 + 10) + 8);
  local_80 = *(undefined4 *)(*(long *)(param_1 + 10) + 0x10);
  local_88 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_88 = puVar4;
  }
                    /* try { // try from 00cc576c to 00cc577b has its CatchHandler @ 00cc5894 */
  FUN_010a4c58(param_1 + 0x10,&local_88,0xb27);
                    /* try { // try from 00cc5784 to 00cc578f has its CatchHandler @ 00cc587c */
  FUN_010b8a18(param_1 + 0x1e,*(undefined8 *)(param_1 + 2),0);
  param_1[0x4c] = 0;
                    /* try { // try from 00cc5794 to 00cc579b has its CatchHandler @ 00cc586c */
  uVar3 = FUN_0107e9fc(0);
  *(undefined8 *)(param_1 + 0x4e) = uVar3;
  FUN_0109b820(param_1 + 0x50);
  param_1[0x58] = 0;
  *(undefined4 **)(param_1 + 0x54) = param_1 + 0x57;
  *(undefined8 *)(param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x76) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x6a) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x6e) = 0;
  *(undefined4 **)(param_1 + 0x6e) = param_1 + 0x71;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x5a) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x5e) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x62) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x66) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined1 *)(param_1 + 0x75) = 0;
  *(undefined4 **)(param_1 + 0x72) = param_1 + 0x75;
  *(undefined8 *)(param_1 + 0x78) = 0;
                    /* try { // try from 00cc57f4 to 00cc57fb has its CatchHandler @ 00cc581c */
  FUN_00cc5900(param_1);
  return;
}

