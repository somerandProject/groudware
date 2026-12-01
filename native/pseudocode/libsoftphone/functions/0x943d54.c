// rea decompile_all
// name: FUN_00943d54
// address: 0x943d54
// body: available
// range: 0x943d54-0x94413b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00943d54(long *param_1,undefined8 param_2,long *param_3)

{
  int *piVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  undefined *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  *param_1 = (long)param_1 + 0xc;
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  *(undefined1 *)((long)param_1 + 0x44) = 0;
  param_1[7] = (long)param_1 + 0x44;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[3] = (long)param_1 + 0x24;
  *(undefined1 *)((long)param_1 + 0x34) = 0;
  local_70 = "_identity";
  param_1[5] = (long)param_1 + 0x34;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[10] = 0;
  local_68 = 9;
                    /* try { // try from 00943ddc to 00943de7 has its CatchHandler @ 00944150 */
  iVar4 = FUN_0070c664(param_3,&local_70);
  piVar3 = &DAT_0148bbe8;
  if (iVar4 != (int)param_3[1]) {
    piVar3 = (int *)(*param_3 + (long)iVar4 * 0x28 + 0x10);
  }
  local_80 = "id";
  plVar2 = (long *)(piVar3 + 2);
  if (*piVar3 != 3) {
    plVar2 = &DAT_0148bc00;
  }
  local_78 = 2;
                    /* try { // try from 00943e38 to 00943e7f has its CatchHandler @ 00944160 */
  iVar4 = FUN_0070c664(plVar2,&local_80);
  piVar3 = &DAT_0148bbe8;
  if (iVar4 != (int)plVar2[1]) {
    piVar3 = (int *)(*plVar2 + (long)iVar4 * 0x28 + 0x10);
  }
  piVar1 = piVar3 + 2;
  if (*piVar3 != 1) {
    piVar1 = (int *)&DAT_0148bc10;
  }
  FUN_0121cbc8(param_1,piVar1,0,0x7fffffff);
  local_68 = 0xb;
  local_70 = "displayName";
                    /* try { // try from 00943e94 to 00943edb has its CatchHandler @ 0094415c */
  iVar4 = FUN_0070c664(param_3,&local_70);
  piVar3 = &DAT_0148bbe8;
  if (iVar4 != (int)param_3[1]) {
    piVar3 = (int *)(*param_3 + (long)iVar4 * 0x28 + 0x10);
  }
  piVar1 = piVar3 + 2;
  if (*piVar3 != 1) {
    piVar1 = (int *)&DAT_0148bc10;
  }
  FUN_0121cbc8(param_1 + 3,piVar1,0,0x7fffffff);
  local_68 = 5;
  local_70 = "email";
                    /* try { // try from 00943ef0 to 00943f37 has its CatchHandler @ 00944158 */
  iVar4 = FUN_0070c664(param_3,&local_70);
  piVar3 = &DAT_0148bbe8;
  if (iVar4 != (int)param_3[1]) {
    piVar3 = (int *)(*param_3 + (long)iVar4 * 0x28 + 0x10);
  }
  piVar1 = piVar3 + 2;
  if (*piVar3 != 1) {
    piVar1 = (int *)&DAT_0148bc10;
  }
  FUN_0121cbc8(param_1 + 5,piVar1,0,0x7fffffff);
  local_68 = 0xd;
  local_70 = "cloudUsername";
                    /* try { // try from 00943f4c to 00943f93 has its CatchHandler @ 00944154 */
  iVar4 = FUN_0070c664(param_3,&local_70);
  piVar3 = &DAT_0148bbe8;
  if (iVar4 != (int)param_3[1]) {
    piVar3 = (int *)(*param_3 + (long)iVar4 * 0x28 + 0x10);
  }
  piVar1 = piVar3 + 2;
  if (*piVar3 != 1) {
    piVar1 = (int *)&DAT_0148bc10;
  }
  FUN_0121cbc8(param_1 + 7,piVar1,0,0x7fffffff);
  local_68 = 0x16;
  local_70 = "micDisabledWhenJoining";
                    /* try { // try from 00943fa8 to 00943fb3 has its CatchHandler @ 0094414c */
  iVar4 = FUN_0070c664(param_3,&local_70);
  piVar3 = &DAT_0148bbe8;
  if (iVar4 != (int)param_3[1]) {
    piVar3 = (int *)(*param_3 + (long)iVar4 * 0x28 + 0x10);
  }
  local_70 = "_relations";
  *(bool *)(param_1 + 9) = *piVar3 == 4 && (char)piVar3[2] != '\0';
  local_68 = 10;
                    /* try { // try from 00944004 to 0094400f has its CatchHandler @ 00944148 */
  iVar4 = FUN_0070c664(param_3,&local_70);
  piVar3 = &DAT_0148bbe8;
  if (iVar4 != (int)param_3[1]) {
    piVar3 = (int *)(*param_3 + (long)iVar4 * 0x28 + 0x10);
  }
  plVar2 = (long *)(piVar3 + 2);
  if (*piVar3 != 3) {
    plVar2 = &DAT_0148bc00;
  }
  local_78 = 0xf;
  local_80 = "personalMeeting";
                    /* try { // try from 0094404c to 00944057 has its CatchHandler @ 00944144 */
  iVar4 = FUN_0070c664(plVar2,&local_80);
  piVar3 = &DAT_0148bbe8;
  if (iVar4 != (int)plVar2[1]) {
    piVar3 = (int *)(*plVar2 + (long)iVar4 * 0x28 + 0x10);
  }
  local_90 = &DAT_00286a4e;
  plVar2 = (long *)(piVar3 + 2);
  if (*piVar3 != 3) {
    plVar2 = &DAT_0148bc00;
  }
  local_88 = 2;
                    /* try { // try from 00944090 to 0094409b has its CatchHandler @ 00944140 */
  iVar4 = FUN_0070c664(plVar2,&local_90);
  piVar3 = &DAT_0148bbe8;
  if (iVar4 != (int)plVar2[1]) {
    piVar3 = (int *)(*plVar2 + (long)iVar4 * 0x28 + 0x10);
  }
  local_70 = "version";
  lVar5 = *(long *)(piVar3 + 2);
  if (*piVar3 != 5) {
    lVar5 = 0;
  }
  local_68 = 7;
  param_1[2] = lVar5;
                    /* try { // try from 009440dc to 009440e7 has its CatchHandler @ 0094413c */
  iVar4 = FUN_0070c664(param_3,&local_70);
  piVar3 = &DAT_0148bbe8;
  if (iVar4 != (int)param_3[1]) {
    piVar3 = (int *)(*param_3 + (long)iVar4 * 0x28 + 0x10);
  }
  lVar5 = *(long *)(piVar3 + 2);
  if (*piVar3 != 5) {
    lVar5 = 0;
  }
  param_1[10] = lVar5;
  return;
}

