// rea decompile_all
// name: FUN_00b14a5c
// address: 0xb14a5c
// body: available
// range: 0xb14a5c-0xb14c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b14a5c(long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined **local_118;
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  long local_e8;
  undefined8 uStack_e0;
  undefined **local_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  local_58 = 0xc;
  local_60 = "Authenticate";
  lVar2 = FUN_00b18974(param_2,&local_60,0);
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  else {
    local_50 = &DAT_002bc31a;
    if (*(undefined4 **)(lVar2 + 0x10) != (undefined4 *)0x0) {
      local_50 = *(undefined4 **)(lVar2 + 0x10);
    }
    local_48 = *(undefined4 *)(lVar2 + 0x18);
    local_118 = &PTR_LAB_013f4038;
    FUN_0121c414(auStack_110,&local_50);
                    /* try { // try from 00b14ae8 to 00b14af3 has its CatchHandler @ 00b14cf8 */
    FUN_00b15408(&local_d8,&local_118);
    local_118 = &PTR_LAB_013f4038;
    FUN_0121c4d4(auStack_110);
    lVar2 = *(long *)(param_1 + 0x1348);
    if (lVar2 == 0) {
                    /* try { // try from 00b14b08 to 00b14b0f has its CatchHandler @ 00b14d10 */
      pvVar3 = operator_new(0xa8);
                    /* try { // try from 00b14b1c to 00b14b2b has its CatchHandler @ 00b14cc8 */
      FUN_0121c350(auStack_128,auStack_d0,0,0x7fffffff);
                    /* try { // try from 00b14b30 to 00b14b4b has its CatchHandler @ 00b14ce0 */
      uVar4 = FUN_009feb50(param_1 + 0xb8);
      FUN_0121c350(auStack_138,uVar4,0,0x7fffffff);
                    /* try { // try from 00b14b4c to 00b14b67 has its CatchHandler @ 00b14cd0 */
      uVar4 = FUN_009feb88(param_1 + 0xb8);
      FUN_0121c350(auStack_148,uVar4,0,0x7fffffff);
                    /* try { // try from 00b14b68 to 00b14b7f has its CatchHandler @ 00b14cb8 */
      FUN_0121c350(&local_118,auStack_128,0,0x7fffffff);
                    /* try { // try from 00b14b84 to 00b14b97 has its CatchHandler @ 00b14ca8 */
      FUN_0121c350(auStack_108,auStack_138,0,0x7fffffff);
                    /* try { // try from 00b14ba0 to 00b14baf has its CatchHandler @ 00b14c98 */
      FUN_0121c350(auStack_f8,auStack_148,0,0x7fffffff);
      local_e8 = (long)&uStack_e0 + 4;
      uStack_e0 = 0;
                    /* try { // try from 00b14bb8 to 00b14bc3 has its CatchHandler @ 00b14c88 */
      FUN_010f1ba8(pvVar3,&local_118);
      pvVar5 = *(void **)(param_1 + 0x1348);
      *(void **)(param_1 + 0x1348) = pvVar3;
      if ((pvVar5 != pvVar3) && (pvVar5 != (void *)0x0)) {
        FUN_010f1cd4(pvVar5);
        operator_delete(pvVar5);
      }
      FUN_00b1557c(&local_118);
      FUN_0121c4d4(auStack_148);
      FUN_0121c4d4(auStack_138);
      FUN_0121c4d4(auStack_128);
      lVar2 = *(long *)(param_1 + 0x1348);
    }
                    /* try { // try from 00b14c0c to 00b14c17 has its CatchHandler @ 00b14d10 */
    uVar1 = FUN_010f1d24(lVar2,&local_d8);
    local_d8 = &PTR_FUN_013f4068;
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(auStack_90);
    FUN_0121c4d4(auStack_a0);
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(auStack_c0);
    FUN_0121c4d4(auStack_d0);
  }
  return uVar1 & 1;
}

