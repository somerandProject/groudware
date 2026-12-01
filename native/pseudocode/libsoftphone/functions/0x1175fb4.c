// rea decompile_all
// name: FUN_01175fb4
// address: 0x1175fb4
// body: available
// range: 0x1175fb4-0x1176283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011760f4) */
/* WARNING: Removing unreachable block (ram,0x0117610c) */

undefined8 * FUN_01175fb4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long local_a0 [2];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_50 = "dm:device";
  local_48 = 9;
  local_a0[0] = FUN_0121b4a8(&local_50);
                    /* try { // try from 01175ff8 to 01176003 has its CatchHandler @ 011762c4 */
  FUN_0122c578(&local_80,local_a0);
  if (*(int *)(local_a0[0] + -4) != 0) {
    pvVar6 = (void *)(local_a0[0] + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
                    /* try { // try from 01176034 to 0117603b has its CatchHandler @ 011762fc */
  FUN_00957508(&local_90,param_1 + 8);
  uVar5 = local_58;
  uVar2 = local_60;
  local_60 = local_90;
  local_90 = uVar2;
  local_58 = local_88;
  local_88 = uVar5;
  FUN_00805638(&local_90);
  local_50 = "";
  if ((char *)*param_1 != (char *)0x0) {
    local_50 = (char *)*param_1;
  }
  local_48 = *(undefined4 *)(param_1 + 1);
                    /* try { // try from 01176084 to 0117608b has its CatchHandler @ 011762c0 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "id";
  local_48 = 2;
                    /* try { // try from 011760ac to 011760b3 has its CatchHandler @ 01176290 */
  lVar3 = FUN_008ad5b4(&local_60,&local_50);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar6 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (*(int *)(param_1 + 0xb) != 0) {
    uVar7 = 0;
    do {
                    /* try { // try from 01176134 to 0117613b has its CatchHandler @ 01176300 */
      FUN_0122b374(&local_70,*(undefined8 *)(param_1[10] + uVar7 * 8));
      uVar7 = uVar7 + 1;
    } while (uVar7 != *(uint *)(param_1 + 0xb));
  }
                    /* try { // try from 0117614c to 0117615f has its CatchHandler @ 011762fc */
  uVar2 = FUN_0122add0(&local_70);
  FUN_0117310c(param_1 + 2,uVar2);
  local_48 = 3;
  local_50 = "dm:";
                    /* try { // try from 01176174 to 0117617f has its CatchHandler @ 0117628c */
  FUN_0121c414(local_a0,&local_50);
  if ((*(char *)(param_3 + 8) != '\0') && (*(int *)(param_1 + 5) != 0)) {
    uVar7 = 0;
    do {
      uVar5 = *(undefined8 *)(param_1[4] + uVar7 * 8);
                    /* try { // try from 0117619c to 011761b3 has its CatchHandler @ 01176308 */
      uVar2 = FUN_0122add0(&local_70);
      FUN_0116f4e8(uVar5,uVar2,local_a0);
      uVar7 = uVar7 + 1;
    } while (uVar7 != *(uint *)(param_1 + 5));
  }
  FUN_0121c4d4(local_a0);
  if (*(int *)(param_1 + 7) != 0) {
                    /* try { // try from 011761d4 to 011761db has its CatchHandler @ 011762fc */
    uVar2 = FUN_0122add0(&local_70);
    local_50 = "dm:";
    local_48 = 3;
                    /* try { // try from 011761ec to 011761f7 has its CatchHandler @ 01176288 */
    FUN_0121c414(local_a0,&local_50);
                    /* try { // try from 011761fc to 01176207 has its CatchHandler @ 01176284 */
    FUN_01170360(param_1 + 6,uVar2,local_a0);
    FUN_0121c4d4(local_a0);
  }
  uVar11 = param_2[1];
  uVar8 = *param_2;
  uVar2 = param_2[2];
  param_2[1] = uStack_78;
  *param_2 = local_80;
  uVar9 = param_2[3];
  param_2[2] = local_70;
  uVar5 = param_2[4];
  param_2[3] = local_68;
  uVar10 = param_2[5];
  param_2[4] = local_60;
  param_2[5] = local_58;
  local_80 = uVar8;
  uStack_78 = uVar11;
  local_70 = uVar2;
  local_68 = uVar9;
  local_60 = uVar5;
  local_58 = uVar10;
  FUN_0122c6f4(&local_80);
  return param_2;
}

