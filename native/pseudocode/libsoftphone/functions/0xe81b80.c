// rea decompile_all
// name: FUN_00e81b80
// address: 0xe81b80
// body: available
// range: 0xe81b80-0xe81cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e81b80(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [48];
  long local_70 [6];
  undefined *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  lVar3 = *(long *)(param_1 + 8);
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_70,"/builds/master/acrobits/siplib/src/Siphone.cpp",0x14470000002e,lVar3 + 0x10
               ,0,uVar2);
  if (local_70[0] != 0) {
    local_28 = 0x11;
    local_30 = "UserAgentSettings";
                    /* try { // try from 00e81be4 to 00e81beb has its CatchHandler @ 00e81d2c */
    local_40 = (undefined *)FUN_0121b4a8(&local_30);
                    /* try { // try from 00e81bf0 to 00e81bfb has its CatchHandler @ 00e81cf8 */
    FUN_0122c578(auStack_a0,&local_40);
    if (*(int *)(local_40 + -4) != 0) {
      puVar4 = local_40 + -8;
      iVar1 = FUN_013a0a00(0xffffffff,puVar4);
      if (iVar1 == 1) {
        operator_delete__(puVar4);
      }
    }
    lVar3 = *(long *)(param_1 + 8);
    local_30 = "Sip";
    local_28 = 3;
                    /* try { // try from 00e81c40 to 00e81c4b has its CatchHandler @ 00e81cf0 */
    FUN_0121c414(auStack_c0,&local_30);
                    /* try { // try from 00e81c50 to 00e81c6f has its CatchHandler @ 00e81d34 */
    uVar2 = FUN_00a0fea0(lVar3 + 0x20,auStack_a0,auStack_c0);
    FUN_0122cb4c(auStack_b0,uVar2,2,0);
    local_30 = "Settings";
    local_28 = 8;
    local_40 = &DAT_0029b1fb;
    local_38 = 3;
                    /* try { // try from 00e81c98 to 00e81cab has its CatchHandler @ 00e81ce0 */
    FUN_00aa5c60(local_70,&local_30,&local_40,auStack_b0);
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(auStack_c0);
    FUN_0122c6f4(auStack_a0);
  }
  FUN_0109275c(local_70);
  return param_1;
}

