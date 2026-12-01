// rea decompile_all
// name: FUN_00e0e698
// address: 0xe0e698
// body: available
// range: 0xe0e698-0xe0e98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e0e8c4) */
/* WARNING: Removing unreachable block (ram,0x00e0e8e0) */
/* WARNING: Removing unreachable block (ram,0x00e0e8ec) */
/* WARNING: Removing unreachable block (ram,0x00e0e8f4) */
/* WARNING: Removing unreachable block (ram,0x00e0e910) */
/* WARNING: Removing unreachable block (ram,0x00e0e91c) */
/* WARNING: Removing unreachable block (ram,0x00e0e924) */
/* WARNING: Removing unreachable block (ram,0x00e0e93c) */
/* WARNING: Removing unreachable block (ram,0x00e0e950) */
/* WARNING: Removing unreachable block (ram,0x00e0e968) */

long FUN_00e0e698(undefined8 *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_48 = *(undefined4 *)(param_1 + 1);
  local_50 = "";
  if ((char *)*param_1 != (char *)0x0) {
    local_50 = (char *)*param_1;
  }
  lVar5 = param_2 + 0x20;
  uVar3 = FUN_0121b4a8(&local_50);
  local_50 = "ServiceCentreUri";
  local_48 = 0x10;
                    /* try { // try from 00e0e6fc to 00e0e707 has its CatchHandler @ 00e0ea34 */
  lVar4 = FUN_008ad5b4(lVar5,&local_50);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_48 = *(undefined4 *)(param_1 + 3);
  local_50 = "";
  if ((char *)param_1[2] != (char *)0x0) {
    local_50 = (char *)param_1[2];
  }
                    /* try { // try from 00e0e750 to 00e0e757 has its CatchHandler @ 00e0ea20 */
  uVar3 = FUN_0121b4a8(&local_50);
  local_50 = "ServiceCentreNumber";
  local_48 = 0x13;
                    /* try { // try from 00e0e770 to 00e0e77b has its CatchHandler @ 00e0ea14 */
  lVar4 = FUN_008ad5b4(lVar5,&local_50);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
                    /* try { // try from 00e0e7b0 to 00e0e7d7 has its CatchHandler @ 00e0ea3c */
  FUN_011cbe8c(&local_60,param_1 + 4);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = "";
  local_58 = 0;
  uVar3 = FUN_0121b4a8(&local_50);
  local_50 = "NationalLanguageIdentifier";
  local_48 = 0x1a;
                    /* try { // try from 00e0e7f0 to 00e0e7fb has its CatchHandler @ 00e0e9e4 */
  lVar4 = FUN_008ad5b4(lVar5,&local_50);
  lVar6 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  bVar1 = *(char *)((long)param_1 + 0x24) != '\0';
  local_50 = "No";
  if (bVar1) {
    local_50 = "Yes";
  }
  local_48 = 2;
  if (bVar1) {
    local_48 = 3;
  }
                    /* try { // try from 00e0e858 to 00e0e85f has its CatchHandler @ 00e0e9d0 */
  uVar3 = FUN_0121b4a8(&local_50);
  local_50 = "RequestStatusReport";
  local_48 = 0x13;
                    /* try { // try from 00e0e878 to 00e0e883 has its CatchHandler @ 00e0e990 */
  lVar5 = FUN_008ad5b4(lVar5,&local_50);
  lVar4 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar3;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar7 = (void *)(lVar4 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  return param_2;
}

