// rea decompile_all
// name: FUN_00dca63c
// address: 0xdca63c
// body: available
// range: 0xdca63c-0xdca7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dca63c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_70;
  int local_68;
  
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  *param_1 = &PTR_FUN_013e7540;
  param_1[1] = &PTR_LAB_013e7588;
  uVar9 = param_5[2];
  uVar6 = param_5[5];
  uVar5 = param_5[4];
  uVar4 = *(undefined8 *)((long)param_5 + 0x35);
  uVar3 = *(undefined8 *)((long)param_5 + 0x2d);
  uVar8 = param_5[1];
  uVar7 = *param_5;
  param_1[8] = param_5[3];
  param_1[7] = uVar9;
  *(undefined8 *)((long)param_1 + 0x5d) = uVar4;
  *(undefined8 *)((long)param_1 + 0x55) = uVar3;
  param_1[10] = uVar6;
  param_1[9] = uVar5;
  param_1[6] = uVar8;
  param_1[5] = uVar7;
  FUN_008f20c8(param_1 + 0xd,param_5 + 8);
                    /* try { // try from 00dca6c4 to 00dca6c7 has its CatchHandler @ 00dca844 */
  FUN_008f20c8(param_1 + 0xf,param_5 + 10);
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_5 + 0xc);
  uVar3 = param_5[0xd];
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_5 + 0xe);
  param_1[0x12] = uVar3;
                    /* try { // try from 00dca6e8 to 00dca6fb has its CatchHandler @ 00dca83c */
  FUN_0121c350(param_1 + 0x14,param_6,0,0x7fffffff);
  param_1[0x16] = param_7;
                    /* try { // try from 00dca704 to 00dca70b has its CatchHandler @ 00dca834 */
  FUN_0132b014(param_1 + 0x17);
                    /* try { // try from 00dca710 to 00dca717 has its CatchHandler @ 00dca82c */
  FUN_0132b014(param_1 + 0x1c);
  param_1[0x21] = 0;
  *(undefined2 *)(param_1 + 0x22) = 0x101;
  *(undefined1 *)((long)param_1 + 0x112) = 1;
  iVar1 = *(int *)(param_8 + 1);
  uVar3 = *param_8;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  if (0 < iVar1) {
    local_70 = uVar3;
    local_68 = iVar1;
                    /* try { // try from 00dca74c to 00dca757 has its CatchHandler @ 00dca7dc */
    FUN_00d7776c(param_1 + 0x23,&local_70);
  }
  *(undefined4 *)(param_1 + 0x25) = 0x80;
                    /* try { // try from 00dca764 to 00dca76b has its CatchHandler @ 00dca824 */
  FUN_01236ac8(param_1 + 0x26);
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  local_70 = 0;
                    /* try { // try from 00dca774 to 00dca783 has its CatchHandler @ 00dca8a0 */
  uVar3 = FUN_01237360();
  puVar2 = (undefined8 *)FUN_012204c8(&local_70,uVar3);
  param_1[0x2a] = *puVar2;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
                    /* try { // try from 00dca79c to 00dca7bb has its CatchHandler @ 00dca888 */
  FUN_01236ad0(param_1 + 0x26);
  FUN_00dc7bfc(param_1[2],param_1,param_1 + 5,param_1 + 0x14,param_1 + 1);
  return;
}

