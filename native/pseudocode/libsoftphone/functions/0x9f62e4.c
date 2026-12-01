// rea decompile_all
// name: FUN_009f62e4
// address: 0x9f62e4
// body: available
// range: 0x9f62e4-0x9f64f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f62e4(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  int local_b0 [4];
  undefined2 uStack_9e;
  undefined6 uStack_9c;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  ulong local_70;
  int local_68;
  
  puVar1 = operator_new(0x470);
  *(undefined1 *)((long)puVar1 + 0xc) = 0;
  *(undefined1 *)((long)puVar1 + 0x2c) = 0;
  *(undefined1 *)((long)puVar1 + 0x3c) = 0;
  puVar1[4] = (undefined1 *)((long)puVar1 + 0x2c);
  puVar1[6] = (undefined1 *)((long)puVar1 + 0x3c);
  *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
  *(undefined4 *)(puVar1 + 1) = 0;
  *(undefined1 *)((long)puVar1 + 0x1c) = 0;
  *(undefined1 *)((long)puVar1 + 0x4c) = 0;
  puVar1[8] = (undefined1 *)((long)puVar1 + 0x4c);
  *(undefined1 *)((long)puVar1 + 0x5c) = 0;
  puVar1[2] = (undefined1 *)((long)puVar1 + 0x1c);
  puVar1[10] = (undefined1 *)((long)puVar1 + 0x5c);
  *(undefined1 *)((long)puVar1 + 0x6c) = 0;
  puVar1[0xc] = (undefined1 *)((long)puVar1 + 0x6c);
  *(undefined4 *)(puVar1 + 3) = 0;
  *(undefined4 *)(puVar1 + 5) = 0;
  *(undefined4 *)(puVar1 + 7) = 0;
  *(undefined4 *)(puVar1 + 9) = 0;
  *(undefined4 *)(puVar1 + 0xb) = 0;
  *(undefined4 *)(puVar1 + 0xd) = 0;
                    /* try { // try from 009f63a0 to 009f63a7 has its CatchHandler @ 009f6508 */
  FUN_00d9c5a0(puVar1 + 0xe);
  puVar1[0x8d] = 0;
  *param_1 = puVar1;
                    /* try { // try from 009f63b4 to 009f63d7 has its CatchHandler @ 009f6524 */
  FUN_0121cbc8(puVar1,param_2 + 0x58,0,0x7fffffff);
  FUN_0121cbc8(puVar1 + 2,param_2 + 0x88,0,0x7fffffff);
  local_78 = 0;
  local_80 = &DAT_002bc31a;
                    /* try { // try from 009f63ec to 009f63f7 has its CatchHandler @ 009f6504 */
  FUN_010bbbe0(local_b0,param_2 + 0xa8,&local_80);
  FUN_0121cd54(puVar1 + 4,local_b0,0,0x7fffffff);
  FUN_0121c4d4(local_b0);
                    /* try { // try from 009f6414 to 009f641b has its CatchHandler @ 009f6500 */
  FUN_00c6d7b8(local_b0);
  FUN_0121cd54(puVar1 + 6,local_b0,0,0x7fffffff);
  FUN_0121c4d4(local_b0);
                    /* try { // try from 009f643c to 009f644b has its CatchHandler @ 009f6524 */
  FUN_0121cbc8(puVar1 + 8,param_2 + 0x98,0,0x7fffffff);
  local_90 = &DAT_002bc31a;
  local_88 = 0;
                    /* try { // try from 009f6458 to 009f6463 has its CatchHandler @ 009f64fc */
  FUN_010bbbe0(local_b0,param_2 + 0xe0,&local_90);
  FUN_0121cd54(puVar1 + 10,local_b0,0,0x7fffffff);
  FUN_0121c4d4(local_b0);
  if (*(short *)(param_2 + 0x104) != 0) {
    stack0xffffffffffffff5c = 0;
    local_b0[1] = 0;
    local_b0[2] = 0;
    uStack_9e = 0;
    uStack_9c = 0;
    local_b0[0] = 1;
                    /* try { // try from 009f64a0 to 009f64a7 has its CatchHandler @ 009f64f8 */
    FUN_0104f968(local_b0);
    local_70 = (ulong)local_b0 | 4;
    local_68 = local_b0[0] + -1;
                    /* try { // try from 009f64bc to 009f64c7 has its CatchHandler @ 009f64f4 */
    FUN_0121cc9c(puVar1 + 0xc,&local_70);
  }
                    /* try { // try from 009f64c8 to 009f64d3 has its CatchHandler @ 009f6524 */
  FUN_009f6538(param_2,puVar1 + 0xe);
  return;
}

