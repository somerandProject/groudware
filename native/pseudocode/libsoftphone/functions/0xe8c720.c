// rea decompile_all
// name: FUN_00e8c720
// address: 0xe8c720
// body: available
// range: 0xe8c720-0xe8ca93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8c720(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 long param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  FUN_0113b554(param_1,param_3,param_9);
  param_1[0x2e] = param_2;
  *(undefined4 *)(param_1 + 0x2f) = param_4;
  *(undefined4 *)((long)param_1 + 0x17c) = 0xffffffff;
  *param_1 = &PTR_FUN_013e98b8;
                    /* try { // try from 00e8c788 to 00e8c78f has its CatchHandler @ 00e8caac */
  pvVar1 = operator_new__(0x800);
  param_1[0x35] = 0;
  param_1[0x30] = pvVar1;
  param_1[0x31] = (long)pvVar1 + 0x800;
  *(undefined1 *)((long)param_1 + 0x1ac) = 0;
  param_1[0x33] = 0;
  param_1[0x34] = (undefined1 *)((long)param_1 + 0x1ac);
  *(undefined1 *)((long)param_1 + 0x19c) = 0;
  param_1[0x32] = (undefined1 *)((long)param_1 + 0x19c);
  *(undefined4 *)(param_1 + 0x3a) = 0xffffffff;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)((long)param_1 + 0x1cc) = 0;
  param_1[0x38] = (undefined1 *)((long)param_1 + 0x1cc);
                    /* try { // try from 00e8c7d8 to 00e8c7ef has its CatchHandler @ 00e8caa4 */
  FUN_0121c350(param_1 + 0x3b,param_6,0,0x7fffffff);
                    /* try { // try from 00e8c7f4 to 00e8c80b has its CatchHandler @ 00e8ca9c */
  FUN_0121c350(param_1 + 0x3d,param_7,0,0x7fffffff);
                    /* try { // try from 00e8c810 to 00e8c827 has its CatchHandler @ 00e8ca94 */
  FUN_0121c350(param_1 + 0x3f,param_8,0,0x7fffffff);
  uVar3 = *(undefined8 *)param_1[0x2e];
  lVar2 = ((undefined8 *)param_1[0x2e])[1];
  param_1[0x41] = 0x100000006;
  param_1[0x42] = uVar3;
  param_1[0x43] = lVar2;
  if (lVar2 != 0) {
    FUN_013a0a00(1,lVar2 + 8);
  }
  param_1[0x48] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = (long)param_1 + 0x244;
  param_1[0x49] = (long)param_1 + 0x254;
  param_1[0x4e] = (long)param_1 + 0x27c;
  param_1[0x50] = (long)param_1 + 0x28c;
  *(undefined8 *)((long)param_1 + 0x264) = 0;
  *(undefined8 *)((long)param_1 + 0x25c) = 0;
  param_1[0x55] = (long)param_1 + 0x2b4;
  *(undefined8 *)((long)param_1 + 0x29c) = 0;
  *(undefined8 *)((long)param_1 + 0x294) = 0;
  param_1[0x57] = (long)param_1 + 0x2c4;
  param_1[0x5c] = (long)param_1 + 0x2ec;
  *(undefined8 *)((long)param_1 + 0x2d4) = 0;
  *(undefined8 *)((long)param_1 + 0x2cc) = 0;
  *(undefined8 *)((long)param_1 + 0x30c) = 0;
  *(undefined8 *)((long)param_1 + 0x304) = 0;
  param_1[0x5e] = (long)param_1 + 0x2fc;
  param_1[99] = (long)param_1 + 0x324;
  param_1[0x75] = 0;
  param_1[0x6c] = (long)param_1 + 0x36c;
  param_1[0x65] = (long)param_1 + 0x334;
  param_1[0x6a] = (long)param_1 + 0x35c;
  *(undefined1 *)((long)param_1 + 0x3ac) = 0;
  *(undefined8 *)((long)param_1 + 0x344) = 0;
  *(undefined8 *)((long)param_1 + 0x33c) = 0;
  *(undefined8 *)((long)param_1 + 0x37c) = 0;
  *(undefined8 *)((long)param_1 + 0x374) = 0;
  param_1[0x71] = (long)param_1 + 0x394;
  param_1[0x74] = (undefined1 *)((long)param_1 + 0x3ac);
  param_1[0x77] = 0;
  *(undefined1 *)((long)param_1 + 0x3bc) = 0;
  param_1[0x7b] = 0;
  *(undefined1 *)((long)param_1 + 0x3dc) = 0;
  param_1[0x7d] = 0;
  *(undefined1 *)((long)param_1 + 0x3ec) = 0;
  param_1[0x76] = (undefined1 *)((long)param_1 + 0x3bc);
  param_1[0x7a] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = (undefined1 *)((long)param_1 + 0x3dc);
  lVar2 = param_1[0x43];
  param_1[0x7c] = (undefined1 *)((long)param_1 + 0x3ec);
  *(undefined1 *)((long)param_1 + 0x244) = 0;
  param_1[0x4a] = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  *(undefined2 *)((long)param_1 + 0x26c) = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  *(undefined4 *)(param_1 + 0x52) = 0;
  *(undefined2 *)((long)param_1 + 0x2a4) = 0;
  param_1[0x56] = 0;
  param_1[0x58] = 0;
  *(undefined4 *)(param_1 + 0x59) = 0;
  *(undefined2 *)((long)param_1 + 0x2dc) = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined2 *)((long)param_1 + 0x314) = 0;
  param_1[100] = 0;
  param_1[0x66] = 0;
  *(undefined4 *)(param_1 + 0x67) = 0;
  *(undefined2 *)((long)param_1 + 0x34c) = 0;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0;
  *(undefined4 *)(param_1 + 0x6e) = 0;
  *(undefined2 *)((long)param_1 + 900) = 0;
  param_1[0x72] = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  param_1[0x78] = 0x14000000001;
  param_1[0x7e] = param_1[0x42];
  param_1[0x7f] = lVar2;
  if (lVar2 == 0) {
    param_1[0x80] = param_1[0x42];
    param_1[0x81] = 0;
  }
  else {
    FUN_013a0a00(1,lVar2 + 8);
    lVar2 = param_1[0x43];
    param_1[0x80] = param_1[0x42];
    param_1[0x81] = lVar2;
    if (lVar2 != 0) {
      FUN_013a0a00(1,lVar2 + 8);
    }
  }
                    /* try { // try from 00e8ca30 to 00e8ca73 has its CatchHandler @ 00e8cab4 */
  FUN_0121cbc8(param_1 + 0x57,param_5,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_5 + 0x18);
  uVar3 = *(undefined8 *)(param_5 + 0x10);
  *(undefined8 *)((long)param_1 + 0x2d6) = *(undefined8 *)(param_5 + 0x1e);
  param_1[0x5a] = uVar4;
  param_1[0x59] = uVar3;
  FUN_0121cbc8(param_1 + 0x5c,param_5 + 0x28,0,0x7fffffff);
  FUN_00e8cb60(param_1);
  return;
}

