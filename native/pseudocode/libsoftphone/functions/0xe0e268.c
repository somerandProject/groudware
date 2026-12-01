// rea decompile_all
// name: FUN_00e0e268
// address: 0xe0e268
// body: available
// range: 0xe0e268-0xe0e5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e0e450) */
/* WARNING: Removing unreachable block (ram,0x00e0e46c) */
/* WARNING: Removing unreachable block (ram,0x00e0e478) */
/* WARNING: Removing unreachable block (ram,0x00e0e480) */
/* WARNING: Removing unreachable block (ram,0x00e0e498) */

long FUN_00e0e268(long *param_1,long param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  ulong uVar9;
  undefined8 uVar10;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  
  bVar2 = (char)param_1[4] != '\0';
  local_60 = "No";
  if (bVar2) {
    local_60 = "Yes";
  }
  local_58 = 2;
  if (bVar2) {
    local_58 = 3;
  }
  lVar6 = param_2 + 0x20;
  uVar4 = FUN_0121b4a8(&local_60);
  local_60 = "EnableFeatureHold";
  local_58 = 0x11;
                    /* try { // try from 00e0e2dc to 00e0e2e7 has its CatchHandler @ 00e0e5c4 */
  lVar5 = FUN_008ad5b4(lVar6,&local_60);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar8 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar3 == 1) {
      operator_delete__(pvVar8);
    }
  }
  bVar2 = *(char *)((long)param_1 + 0x21) != '\0';
  local_60 = "No";
  if (bVar2) {
    local_60 = "Yes";
  }
  local_58 = 2;
  if (bVar2) {
    local_58 = 3;
  }
                    /* try { // try from 00e0e334 to 00e0e33b has its CatchHandler @ 00e0e5b0 */
  uVar4 = FUN_0121b4a8(&local_60);
  local_60 = "EnableSessionPersistency";
  local_58 = 0x18;
                    /* try { // try from 00e0e354 to 00e0e35f has its CatchHandler @ 00e0e5a4 */
  lVar5 = FUN_008ad5b4(lVar6,&local_60);
  lVar7 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar7 + -4) != 0) {
    pvVar8 = (void *)(lVar7 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
    if (iVar3 == 1) {
      operator_delete__(pvVar8);
    }
  }
  lVar5 = param_1[2];
  local_60 = "PauseBetweenActiveServerSelectionCyclesInMilliseconds";
  local_58 = 0x35;
                    /* try { // try from 00e0e3a8 to 00e0e3bb has its CatchHandler @ 00e0e5d8 */
  uVar4 = FUN_008ad5b4(lVar6,&local_60);
  FUN_0121e980(uVar4,(int)lVar5);
  uVar1 = *(undefined4 *)((long)param_1 + 0x14);
  local_60 = "PauseBetweenStandbyServerSelectionCyclesInMilliseconds";
  local_58 = 0x36;
                    /* try { // try from 00e0e3d4 to 00e0e3e7 has its CatchHandler @ 00e0e5d4 */
  uVar4 = FUN_008ad5b4(lVar6,&local_60);
  FUN_0121e980(uVar4,uVar1);
  lVar5 = param_1[3];
  local_60 = "PauseBetweenStandbyServerVerificationCyclesInMilliseconds";
  local_58 = 0x39;
                    /* try { // try from 00e0e400 to 00e0e413 has its CatchHandler @ 00e0e5d0 */
  uVar4 = FUN_008ad5b4(lVar6,&local_60);
  FUN_0121e980(uVar4,(int)lVar5);
  uVar1 = *(undefined4 *)((long)param_1 + 0x1c);
  local_60 = "PauseBetweenFallbackServerSelectionCyclesInMilliseconds";
  local_58 = 0x37;
                    /* try { // try from 00e0e42c to 00e0e43f has its CatchHandler @ 00e0e5cc */
  uVar4 = FUN_008ad5b4(lVar6,&local_60);
  FUN_0121e980(uVar4,uVar1);
  local_70 = "RedundantRouteSets";
  local_68 = 0x12;
  lVar6 = FUN_0081a9b4(param_2 + 0x10,&local_70);
  if ((int)param_1[1] != 0) {
    lVar5 = 0;
    uVar9 = 0;
    do {
      FUN_0122ab10(&local_80,*param_1 + lVar5);
      local_60 = "RouteSet";
      local_58 = 8;
                    /* try { // try from 00e0e51c to 00e0e523 has its CatchHandler @ 00e0e684 */
      local_88 = FUN_0121b4a8(&local_60);
                    /* try { // try from 00e0e528 to 00e0e533 has its CatchHandler @ 00e0e650 */
      lVar7 = FUN_0122afdc(lVar6 + 0x10,&local_88);
      uVar4 = *(undefined8 *)(lVar7 + 0x10);
      uVar10 = *(undefined8 *)(lVar7 + 0x18);
      *(undefined8 *)(lVar7 + 0x10) = local_80;
      *(undefined8 *)(lVar7 + 0x18) = local_78;
      local_80 = uVar4;
      local_78 = uVar10;
      if (*(int *)(local_88 + -4) != 0) {
        pvVar8 = (void *)(local_88 + -8);
        iVar3 = FUN_013a0a00(0xffffffff,pvVar8);
        if (iVar3 == 1) {
          operator_delete__(pvVar8);
        }
      }
      thunk_FUN_0122acec(&local_80);
      uVar9 = uVar9 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar9 != *(uint *)(param_1 + 1));
  }
  return param_2;
}

