// rea decompile_all
// name: FUN_009fd5c0
// address: 0x9fd5c0
// body: available
// range: 0x9fd5c0-0x9fd793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009fd5c0(undefined8 *param_1,long param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  int local_118;
  undefined4 *local_110;
  undefined4 local_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  
  puVar2 = operator_new(0x30);
  iVar1 = *param_4;
  *(undefined4 *)(puVar2 + 1) = 0;
  *(undefined1 *)((long)puVar2 + 0xc) = 0;
  *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
  *(undefined4 *)(puVar2 + 3) = 0;
  *(undefined1 *)((long)puVar2 + 0x1c) = 0;
  puVar5 = puVar2 + 2;
  *puVar5 = (undefined1 *)((long)puVar2 + 0x1c);
  *(undefined1 *)((long)puVar2 + 0x2c) = 0;
  puVar2[4] = (undefined1 *)((long)puVar2 + 0x2c);
  *(undefined4 *)(puVar2 + 5) = 0;
  *param_1 = puVar2;
  if (iVar1 == 2) {
    local_118 = param_4[4];
    local_120 = &DAT_002bc31a;
    if (*(undefined4 **)(param_4 + 2) != (undefined4 *)0x0) {
      local_120 = *(undefined4 **)(param_4 + 2);
    }
                    /* try { // try from 009fd730 to 009fd73b has its CatchHandler @ 009fd798 */
    FUN_00e95608(puVar2,&local_120);
    if (*(int *)(puVar2 + 3) != 0) {
      return;
    }
    local_130 = &DAT_002bc31a;
    local_128 = 0;
                    /* try { // try from 009fd750 to 009fd75b has its CatchHandler @ 009fd794 */
    FUN_010bbbe0(auStack_f0,param_2 + 0xa8,&local_130);
    FUN_0121cd54(puVar5,auStack_f0,0,0x7fffffff);
    puVar4 = auStack_f0;
  }
  else {
    if (iVar1 != 1) {
      return;
    }
                    /* try { // try from 009fd650 to 009fd66b has its CatchHandler @ 009fd7b0 */
    uVar3 = FUN_00baeebc(DAT_014693a0);
    FUN_00b7773c(auStack_f0,param_3,param_4 + 2,uVar3);
                    /* try { // try from 009fd670 to 009fd67b has its CatchHandler @ 009fd7a0 */
    FUN_009fd36c(auStack_100,param_2,auStack_d8);
    FUN_0121cd54(puVar2,auStack_100,0,0x7fffffff);
    FUN_0121c4d4(auStack_100);
    local_108 = 0;
    local_110 = &DAT_002bc31a;
                    /* try { // try from 009fd6ac to 009fd6b7 has its CatchHandler @ 009fd79c */
    FUN_010bbbe0(auStack_100,param_2 + 0xa8,&local_110);
    FUN_0121cd54(puVar5,auStack_100,0,0x7fffffff);
    FUN_0121c4d4(auStack_100);
    FUN_0121c4d4(auStack_60);
    FUN_0121c4d4(auStack_70);
    FUN_0122c6f4(auStack_a0);
    FUN_006772d4(auStack_b0);
    FUN_0121c4d4(auStack_c0);
    FUN_0121c4d4(auStack_d8);
    puVar4 = auStack_e8;
  }
  FUN_0121c4d4(puVar4);
  return;
}

