// rea decompile_all
// name: FUN_00bd11a8
// address: 0xbd11a8
// body: available
// range: 0xbd11a8-0xbd1833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd11a8(long param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined **ppuVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char *local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  undefined **local_88;
  long local_80 [2];
  undefined **local_70;
  undefined4 local_68;
  
  FUN_008f9f88(local_80);
  plVar1 = (long *)(param_1 + 0x10);
  local_70 = (undefined **)0x2913e0;
  local_68 = 0x12;
                    /* try { // try from 00bd11ec to 00bd120f has its CatchHandler @ 00bd18f0 */
  uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar2 < 0) || (lVar9 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar9 == 0)) {
    lVar9 = FUN_0122c33c();
  }
  local_68 = 0x15;
  local_70 = (undefined **)0x28b8a7;
                    /* try { // try from 00bd1228 to 00bd124b has its CatchHandler @ 00bd18ec */
  uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar2 < 0) || (lVar8 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar8 == 0)) {
    lVar8 = FUN_0122c33c();
  }
  local_68 = 0x17;
  local_70 = (undefined **)0x2884c2;
                    /* try { // try from 00bd1264 to 00bd1287 has its CatchHandler @ 00bd18e8 */
  uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar2 < 0) || (lVar4 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  local_68 = 0x10;
  local_70 = (undefined **)0x2913f3;
                    /* try { // try from 00bd12a0 to 00bd12c3 has its CatchHandler @ 00bd18e4 */
  uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar2 < 0) || (lVar10 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar10 == 0)) {
    lVar10 = FUN_0122c33c();
  }
  local_68 = 0x16;
  local_70 = (undefined **)0x2b78fa;
                    /* try { // try from 00bd12dc to 00bd12ff has its CatchHandler @ 00bd18e0 */
  uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar2 < 0) || (lVar7 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar7 == 0)) {
    lVar7 = FUN_0122c33c();
  }
  local_68 = 0x16;
  local_70 = (undefined **)0x2ae590;
                    /* try { // try from 00bd1318 to 00bd133b has its CatchHandler @ 00bd18dc */
  uVar2 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((int)uVar2 < 0) || (lVar6 = *(long *)(*plVar1 + (ulong)uVar2 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  local_68 = 0x16;
  local_70 = (undefined **)0x2703e3;
                    /* try { // try from 00bd1354 to 00bd135b has its CatchHandler @ 00bd18d8 */
  local_88 = (undefined **)FUN_0121b4a8(&local_70);
  local_70 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd1370 to 00bd1383 has its CatchHandler @ 00bd18d0 */
  FUN_00999440(param_1,&local_88,lVar9 + 8,local_80,&local_70);
  if (*(int *)((long)local_88 + -4) != 0) {
    ppuVar5 = local_88 + -1;
    iVar3 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar3 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  local_68 = 0x19;
  local_70 = (undefined **)0x2c9eb4;
                    /* try { // try from 00bd13c4 to 00bd13cb has its CatchHandler @ 00bd18cc */
  local_88 = (undefined **)FUN_0121b4a8(&local_70);
  local_70 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd13d8 to 00bd13eb has its CatchHandler @ 00bd18c4 */
  FUN_00999440(param_1,&local_88,lVar8 + 8,local_80,&local_70);
  if (*(int *)((long)local_88 + -4) != 0) {
    ppuVar5 = local_88 + -1;
    iVar3 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar3 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  local_68 = 0x14;
  local_70 = (undefined **)0x27c5bd;
                    /* try { // try from 00bd142c to 00bd1433 has its CatchHandler @ 00bd18c0 */
  local_88 = (undefined **)FUN_0121b4a8(&local_70);
  local_70 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd1440 to 00bd1453 has its CatchHandler @ 00bd18b8 */
  FUN_00999440(param_1,&local_88,lVar10 + 8,local_80,&local_70);
  if (*(int *)((long)local_88 + -4) != 0) {
    ppuVar5 = local_88 + -1;
    iVar3 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar3 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  local_68 = 0x1b;
  local_70 = (undefined **)0x2c6d2e;
                    /* try { // try from 00bd1494 to 00bd149b has its CatchHandler @ 00bd18b4 */
  local_88 = (undefined **)FUN_0121b4a8(&local_70);
  local_70 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd14a8 to 00bd14bb has its CatchHandler @ 00bd18ac */
  FUN_00999440(param_1,&local_88,lVar4 + 8,local_80,&local_70);
  if (*(int *)((long)local_88 + -4) != 0) {
    ppuVar5 = local_88 + -1;
    iVar3 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar3 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  local_68 = 0x1a;
  local_70 = (undefined **)0x2bdbc8;
                    /* try { // try from 00bd14fc to 00bd1503 has its CatchHandler @ 00bd18a8 */
  local_88 = (undefined **)FUN_0121b4a8(&local_70);
  local_70 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd1510 to 00bd1523 has its CatchHandler @ 00bd18a0 */
  FUN_00999440(param_1,&local_88,lVar7 + 8,local_80,&local_70);
  if (*(int *)((long)local_88 + -4) != 0) {
    ppuVar5 = local_88 + -1;
    iVar3 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar3 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  local_68 = 0x1b;
  local_70 = (undefined **)0x2b489d;
                    /* try { // try from 00bd1564 to 00bd156b has its CatchHandler @ 00bd189c */
  local_88 = (undefined **)FUN_0121b4a8(&local_70);
  local_70 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd1578 to 00bd158b has its CatchHandler @ 00bd1894 */
  FUN_00999440(param_1,&local_88,lVar6 + 8,local_80,&local_70);
  if (*(int *)((long)local_88 + -4) != 0) {
    ppuVar5 = local_88 + -1;
    iVar3 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar3 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  local_98 = "genericSmsPostData";
  local_90 = 0x12;
                    /* try { // try from 00bd15c4 to 00bd15cb has its CatchHandler @ 00bd1890 */
  FUN_008fa174(&local_70);
  local_88 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd15d0 to 00bd15e3 has its CatchHandler @ 00bd185c */
  FUN_00999744(param_1,&local_98,&local_70,&local_88);
  if (*(int *)((long)local_70 + -4) != 0) {
    ppuVar5 = local_70 + -1;
    iVar3 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar3 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  local_a8 = "genericSmsContentType";
  local_a0 = 0x15;
                    /* try { // try from 00bd161c to 00bd1623 has its CatchHandler @ 00bd1858 */
  FUN_008fa174(&local_70);
  local_88 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd1628 to 00bd163b has its CatchHandler @ 00bd1854 */
  FUN_00999744(param_1,&local_a8,&local_70,&local_88);
  if (*(int *)((long)local_70 + -4) != 0) {
    ppuVar5 = local_70 + -1;
    iVar3 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar3 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  local_b0 = 0x17;
  local_b8 = "genericSmsCustomHeaders";
                    /* try { // try from 00bd167c to 00bd1683 has its CatchHandler @ 00bd1850 */
  FUN_008fa174(&local_70);
  local_88 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd1688 to 00bd169b has its CatchHandler @ 00bd184c */
  FUN_00999744(param_1,&local_b8,&local_70,&local_88);
  if (*(int *)((long)local_70 + -4) != 0) {
    ppuVar5 = local_70 + -1;
    iVar3 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar3 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  local_c0 = 0x10;
  local_c8 = "genericSmsMethod";
                    /* try { // try from 00bd16dc to 00bd16e3 has its CatchHandler @ 00bd1848 */
  FUN_008fa174(&local_70);
  local_88 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd16e8 to 00bd16fb has its CatchHandler @ 00bd1844 */
  FUN_00999744(param_1,&local_c8,&local_70,&local_88);
  if (*(int *)((long)local_70 + -4) != 0) {
    ppuVar5 = local_70 + -1;
    iVar3 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar3 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  local_d0 = 0x16;
  local_d8 = "genericSmsAuthUsername";
                    /* try { // try from 00bd173c to 00bd1743 has its CatchHandler @ 00bd1840 */
  FUN_008fa174(&local_70);
  local_88 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd1748 to 00bd175b has its CatchHandler @ 00bd183c */
  FUN_00999744(param_1,&local_d8,&local_70,&local_88);
  if (*(int *)((long)local_70 + -4) != 0) {
    ppuVar5 = local_70 + -1;
    iVar3 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar3 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  local_e0 = 0x16;
  local_e8 = "genericSmsAuthpassword";
                    /* try { // try from 00bd179c to 00bd17a3 has its CatchHandler @ 00bd1838 */
  FUN_008fa174(&local_70);
  local_88 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd17a8 to 00bd17bb has its CatchHandler @ 00bd1834 */
  FUN_00999744(param_1,&local_e8,&local_70,&local_88);
  if (*(int *)((long)local_70 + -4) != 0) {
    ppuVar5 = local_70 + -1;
    iVar3 = FUN_013a0a00(0xffffffff,ppuVar5);
    if (iVar3 == 1) {
      operator_delete__(ppuVar5);
    }
  }
  if (*(int *)(local_80[0] + -4) != 0) {
    iVar3 = FUN_013a0a00(0xffffffff,(void *)(local_80[0] + -8));
    if (iVar3 == 1) {
      operator_delete__((void *)(local_80[0] + -8));
    }
  }
  return;
}

