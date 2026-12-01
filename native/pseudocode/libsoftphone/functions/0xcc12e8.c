// rea decompile_all
// name: FUN_00cc12e8
// address: 0xcc12e8
// body: available
// range: 0xcc12e8-0xcc158b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc12e8(long *param_1,long *param_2,long *param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long local_58;
  long *local_50;
  undefined8 *local_48;
  
  puVar2 = operator_new(0x40);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  puVar2[4] = 0;
  puVar2[5] = 0xffffffffffffffff;
  puVar2[6] = 0;
  puVar2[7] = 0;
  *param_1 = (long)puVar2;
  param_1[1] = 0;
  local_48 = puVar2;
                    /* try { // try from 00cc1338 to 00cc133f has its CatchHandler @ 00cc15a4 */
  puVar3 = operator_new(0x18);
  puVar3[2] = puVar2;
  param_1[1] = (long)puVar3;
  local_48 = (undefined8 *)0xffffffffffffffff;
  *puVar3 = &PTR_LAB_013e3e48;
  puVar3[1] = 0x100000001;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = 0;
                    /* try { // try from 00cc136c to 00cc1373 has its CatchHandler @ 00cc15b8 */
  FUN_01236c64(param_1 + 4);
  lVar7 = *param_1;
  *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(*param_3 + 0x80);
                    /* try { // try from 00cc1384 to 00cc138b has its CatchHandler @ 00cc15a0 */
  puVar2 = operator_new(0x80);
  *(undefined4 *)(puVar2 + 1) = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  *(undefined1 *)((long)puVar2 + 0xc) = 0;
  *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
  puVar2[2] = (long)puVar2 + 0x1c;
  puVar2[3] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[4] = (long)puVar2 + 0x2c;
  puVar2[5] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[10] = 0;
  puVar2[8] = (long)puVar2 + 0x4c;
  puVar2[9] = 0;
  *(undefined4 *)(puVar2 + 0xd) = 0;
  puVar3 = *(undefined8 **)(lVar7 + 0x20);
  *(undefined8 **)(lVar7 + 0x20) = puVar2;
  if ((puVar3 != puVar2) && (puVar3 != (undefined8 *)0x0)) {
    FUN_00cc22c8(puVar3);
    operator_delete(puVar3);
  }
                    /* try { // try from 00cc13f8 to 00cc1403 has its CatchHandler @ 00cc15b8 */
  FUN_0121cbc8(*(undefined8 *)(*param_1 + 0x20),*param_3,0,0x7fffffff);
  lVar8 = *param_3;
  lVar7 = *(long *)(*param_1 + 0x20);
  FUN_0121c688(lVar7 + 0x10,lVar8 + 0x10);
  FUN_0121c688(lVar7 + 0x20,lVar8 + 0x20);
  uVar6 = *(undefined8 *)(lVar7 + 0x30);
  *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)(lVar8 + 0x30);
  *(undefined8 *)(lVar8 + 0x30) = uVar6;
  uVar1 = *(undefined4 *)(lVar7 + 0x38);
  *(undefined4 *)(lVar7 + 0x38) = *(undefined4 *)(lVar8 + 0x38);
  *(undefined4 *)(lVar8 + 0x38) = uVar1;
  uVar1 = *(undefined4 *)(lVar7 + 0x3c);
  *(undefined4 *)(lVar7 + 0x3c) = *(undefined4 *)(lVar8 + 0x3c);
  *(undefined4 *)(lVar8 + 0x3c) = uVar1;
  lVar8 = *param_3;
  lVar7 = *(long *)(*param_1 + 0x20);
  FUN_0121c688(lVar7 + 0x40,lVar8 + 0x40);
  uVar6 = *(undefined8 *)(lVar7 + 0x50);
  *(undefined8 *)(lVar7 + 0x50) = *(undefined8 *)(lVar8 + 0x50);
  *(undefined8 *)(lVar8 + 0x50) = uVar6;
  uVar1 = *(undefined4 *)(lVar7 + 0x58);
  *(undefined4 *)(lVar7 + 0x58) = *(undefined4 *)(lVar8 + 0x58);
  *(undefined4 *)(lVar8 + 0x58) = uVar1;
  uVar1 = *(undefined4 *)(lVar7 + 0x5c);
  *(undefined4 *)(lVar7 + 0x5c) = *(undefined4 *)(lVar8 + 0x5c);
  *(undefined4 *)(lVar8 + 0x5c) = uVar1;
  plVar5 = (long *)(*param_1 + 0x28);
  lVar8 = *(long *)(*param_1 + 0x20);
  lVar7 = 0;
  if (*(int *)(lVar8 + 0x48) != 0) {
    lVar7 = lVar8 + 0x40;
  }
  plVar4 = (long *)0x0;
  if (-1 < *plVar5) {
    plVar4 = plVar5;
  }
                    /* try { // try from 00cc14d0 to 00cc14db has its CatchHandler @ 00cc159c */
  (**(code **)(*param_2 + 0x10))(&local_50,param_2,lVar8,lVar8 + 0x10,lVar7,plVar4);
  plVar5 = local_50;
  local_50 = (long *)0x0;
  plVar4 = *(long **)(*(long *)(*param_1 + 0x20) + 0x60);
  *(long **)(*(long *)(*param_1 + 0x20) + 0x60) = plVar5;
  if ((plVar4 != plVar5) && (plVar4 != (long *)0x0)) {
    (**(code **)(*plVar4 + 8))();
    if (local_50 != (long *)0x0) {
      (**(code **)(*local_50 + 8))();
    }
  }
  if (*(long *)(*(long *)(*param_1 + 0x20) + 0x60) == 0) {
    *(undefined1 *)(param_1 + 2) = 1;
                    /* try { // try from 00cc155c to 00cc1573 has its CatchHandler @ 00cc15b8 */
    FUN_00cc0464(*param_1,1);
    if (*(char *)((long)param_1 + 0x11) == '\0') {
      FUN_01236c6c(param_1 + 4);
    }
  }
  else {
    local_58 = *param_3;
    *param_3 = 0;
                    /* try { // try from 00cc153c to 00cc1547 has its CatchHandler @ 00cc158c */
    FUN_00cc1644(param_1,&local_58);
    FUN_00cc0ecc(&local_58);
  }
  return;
}

