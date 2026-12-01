// rea decompile_all
// name: FUN_010f30dc
// address: 0x10f30dc
// body: available
// range: 0x10f30dc-0x10f353f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010f30dc(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                   undefined8 param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
                   undefined8 param_9,undefined8 *param_10,undefined8 param_11,undefined8 *param_12)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  
  iVar1 = *(int *)(param_2 + 1);
  if ((iVar1 != 0) &&
     (((iVar1 < 2 || (*(char *)*param_2 != '\"')) || (((char *)*param_2)[iVar1 - 1] != '\"')))) {
    uVar2 = FUN_0121dcc0(param_2,0,0x22,1);
    FUN_0121d138(uVar2,0x22,1);
  }
  FUN_0121c350(auStack_70,param_2,0,0x7fffffff);
  iVar1 = *(int *)(param_3 + 1);
  if ((iVar1 != 0) &&
     (((iVar1 < 2 || (*(char *)*param_3 != '\"')) || (((char *)*param_3)[iVar1 - 1] != '\"')))) {
                    /* try { // try from 010f31b0 to 010f31e3 has its CatchHandler @ 010f35ec */
    uVar2 = FUN_0121dcc0(param_3,0,0x22,1);
    FUN_0121d138(uVar2,0x22,1);
  }
  FUN_0121c350(auStack_80,param_3,0,0x7fffffff);
  iVar1 = *(int *)(param_4 + 1);
  if ((iVar1 != 0) &&
     (((iVar1 < 2 || (*(char *)*param_4 != '\"')) || (((char *)*param_4)[iVar1 - 1] != '\"')))) {
                    /* try { // try from 010f3214 to 010f3247 has its CatchHandler @ 010f35e4 */
    uVar2 = FUN_0121dcc0(param_4,0,0x22,1);
    FUN_0121d138(uVar2,0x22,1);
  }
  FUN_0121c350(auStack_90,param_4,0,0x7fffffff);
                    /* try { // try from 010f3248 to 010f325b has its CatchHandler @ 010f3560 */
  FUN_0121c350(auStack_a0,param_5,0,0x7fffffff);
  iVar1 = *(int *)(param_6 + 1);
  if ((iVar1 != 0) &&
     (((iVar1 < 2 || (*(char *)*param_6 != '\"')) || (((char *)*param_6)[iVar1 - 1] != '\"')))) {
                    /* try { // try from 010f328c to 010f32bf has its CatchHandler @ 010f35dc */
    uVar2 = FUN_0121dcc0(param_6,0,0x22,1);
    FUN_0121d138(uVar2,0x22,1);
  }
  FUN_0121c350(auStack_b0,param_6,0,0x7fffffff);
  iVar1 = *(int *)(param_7 + 1);
  if ((iVar1 != 0) &&
     (((iVar1 < 2 || (*(char *)*param_7 != '\"')) || (((char *)*param_7)[iVar1 - 1] != '\"')))) {
                    /* try { // try from 010f32f0 to 010f3323 has its CatchHandler @ 010f35d4 */
    uVar2 = FUN_0121dcc0(param_7,0,0x22,1);
    FUN_0121d138(uVar2,0x22,1);
  }
  FUN_0121c350(auStack_c0,param_7,0,0x7fffffff);
  iVar1 = *(int *)(param_8 + 1);
  if ((iVar1 != 0) &&
     (((iVar1 < 2 || (*(char *)*param_8 != '\"')) || (((char *)*param_8)[iVar1 - 1] != '\"')))) {
                    /* try { // try from 010f3354 to 010f3387 has its CatchHandler @ 010f3598 */
    uVar2 = FUN_0121dcc0(param_8,0,0x22,1);
    FUN_0121d138(uVar2,0x22,1);
  }
  FUN_0121c350(auStack_d0,param_8,0,0x7fffffff);
                    /* try { // try from 010f338c to 010f339b has its CatchHandler @ 010f3558 */
  FUN_0121c350(auStack_e0,param_9,0,0x7fffffff);
  iVar1 = *(int *)(param_10 + 1);
  if ((iVar1 != 0) &&
     (((iVar1 < 2 || (*(char *)*param_10 != '\"')) || (((char *)*param_10)[iVar1 - 1] != '\"')))) {
                    /* try { // try from 010f33d0 to 010f3403 has its CatchHandler @ 010f3580 */
    uVar2 = FUN_0121dcc0(param_10,0,0x22,1);
    FUN_0121d138(uVar2,0x22,1);
  }
  FUN_0121c350(auStack_f0,param_10,0,0x7fffffff);
                    /* try { // try from 010f3408 to 010f3417 has its CatchHandler @ 010f3550 */
  FUN_0121c350(auStack_100,param_11,0,0x7fffffff);
  iVar1 = *(int *)(param_12 + 1);
  if ((iVar1 != 0) &&
     (((iVar1 < 2 || (*(char *)*param_12 != '\"')) || (((char *)*param_12)[iVar1 - 1] != '\"')))) {
                    /* try { // try from 010f344c to 010f3483 has its CatchHandler @ 010f3568 */
    uVar2 = FUN_0121dcc0(param_12,0,0x22,1);
    FUN_0121d138(uVar2,0x22,1);
  }
  FUN_0121c350(auStack_110,param_12,0,0x7fffffff);
                    /* try { // try from 010f348c to 010f34c3 has its CatchHandler @ 010f3540 */
  (**(code **)(*param_1 + 0x18))
            (param_1,auStack_70,auStack_80,auStack_90,auStack_a0,auStack_b0,auStack_c0,auStack_d0,
             auStack_e0,auStack_f0,auStack_100,auStack_110);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(auStack_70);
  return param_1;
}

