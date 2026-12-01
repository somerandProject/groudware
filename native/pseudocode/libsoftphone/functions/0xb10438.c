// rea decompile_all
// name: FUN_00b10438
// address: 0xb10438
// body: available
// range: 0xb10438-0xb1095f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b10438(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  long *plVar6;
  
  pvVar5 = *(void **)(param_1 + 0x1210);
  *(undefined8 *)(param_1 + 0x1210) = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_00b580fc(pvVar5);
    operator_delete(pvVar5);
  }
  pvVar5 = *(void **)(param_1 + 0x1218);
  *(undefined8 *)(param_1 + 0x1218) = 0;
  if (pvVar5 != (void *)0x0) {
    FUN_00b580fc(pvVar5);
    operator_delete(pvVar5);
  }
  plVar6 = *(long **)(param_1 + 0x1340);
  *(undefined8 *)(param_1 + 0x1340) = 0;
  *(undefined8 *)(param_1 + 0x1338) = 0;
  if ((plVar6 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar1 == 1)) {
                    /* try { // try from 00b104c0 to 00b104c7 has its CatchHandler @ 00b1096c */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  if (*(long *)(param_1 + 0x1350) != 0) {
    *(undefined8 *)(*(long *)(param_1 + 0x1350) + 8) = 0;
  }
                    /* try { // try from 00b10510 to 00b10517 has its CatchHandler @ 00b10980 */
  FUN_0130ace0(param_1);
  plVar6 = *(long **)(param_1 + 0x1368);
  if ((plVar6 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar1 == 1)) {
                    /* try { // try from 00b1053c to 00b10543 has its CatchHandler @ 00b10968 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  plVar6 = *(long **)(param_1 + 0x1358);
  if ((plVar6 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar1 == 1)) {
                    /* try { // try from 00b1058c to 00b10593 has its CatchHandler @ 00b10964 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  pvVar5 = *(void **)(param_1 + 0x1348);
  if (pvVar5 != (void *)0x0) {
    FUN_010f1cd4(pvVar5);
    operator_delete(pvVar5);
  }
  plVar6 = *(long **)(param_1 + 0x1340);
  *(undefined8 *)(param_1 + 0x1348) = 0xffffffffffffffff;
  if ((plVar6 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar1 == 1)) {
                    /* try { // try from 00b105fc to 00b10603 has its CatchHandler @ 00b10960 */
    (**(code **)(*plVar6 + 0x10))(plVar6);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar6 + 8))(plVar6);
    }
  }
  if (*(long **)(param_1 + 0x1330) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x1330) + 8))();
  }
  *(undefined8 *)(param_1 + 0x1330) = 0xffffffffffffffff;
  FUN_0121c4d4(param_1 + 0x1320);
  FUN_0121c4d4(param_1 + 0x1308);
  FUN_0121c4d4(param_1 + 0x12f8);
  FUN_00ad12e4((undefined8 *)(param_1 + 0x12e8),*(undefined4 *)(param_1 + 0x12f0));
  pvVar5 = *(void **)(param_1 + 0x12e8);
  if (*(int *)(param_1 + 0x12f4) != 0) {
    memset(pvVar5,0,(long)*(int *)(param_1 + 0x12f4) * 0x88);
    pvVar5 = *(void **)(param_1 + 0x12e8);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  *(undefined8 *)(param_1 + 0x12e8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x12f0) = 0x3fffffff7fffffff;
  FUN_00ad157c((undefined8 *)(param_1 + 0x12d8),*(undefined4 *)(param_1 + 0x12e0));
  pvVar5 = *(void **)(param_1 + 0x12d8);
  if (*(int *)(param_1 + 0x12e4) != 0) {
    memset(pvVar5,0,(long)*(int *)(param_1 + 0x12e4) * 0x78);
    pvVar5 = *(void **)(param_1 + 0x12d8);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  plVar6 = *(long **)(param_1 + 0x12c8);
  *(undefined8 *)(param_1 + 0x12e0) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0x12d8) = 0xffffffffffffffff;
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 00b10718 to 00b1071b has its CatchHandler @ 00b1097c */
    (**(code **)(*plVar6 + 0x18))(plVar6,param_1 + 0x12a0);
    *(undefined8 *)(param_1 + 0x12c8) = 0;
  }
  plVar6 = *(long **)(param_1 + 0x1298);
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 00b10738 to 00b1073b has its CatchHandler @ 00b10978 */
    (**(code **)(*plVar6 + 0x18))(plVar6,param_1 + 0x1270);
    *(undefined8 *)(param_1 + 0x1298) = 0;
  }
  plVar6 = *(long **)(param_1 + 0x1268);
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 00b10758 to 00b1075b has its CatchHandler @ 00b10974 */
    (**(code **)(*plVar6 + 0x18))(plVar6,param_1 + 0x1240);
    *(undefined8 *)(param_1 + 0x1268) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x1238);
  while (iVar1 != 0) {
    lVar2 = *(long *)(param_1 + 0x1230);
    lVar3 = (long)iVar1 + -1;
    lVar4 = lVar2 + lVar3 * 0x18;
    pvVar5 = *(void **)(lVar4 + 0x10);
    *(undefined8 *)(lVar4 + 0x10) = 0;
    if (pvVar5 != (void *)0x0) {
      FUN_00b580fc(pvVar5);
      operator_delete(pvVar5);
      lVar2 = *(long *)(param_1 + 0x1230);
      lVar3 = (long)*(int *)(param_1 + 0x1238) + -1;
    }
    *(int *)(param_1 + 0x1238) = (int)lVar3;
    FUN_0121c4d4(lVar2 + lVar3 * 0x18);
    iVar1 = *(int *)(param_1 + 0x1238);
  }
  FUN_00b16b54((long *)(param_1 + 0x1230));
  pvVar5 = *(void **)(param_1 + 0x1228);
  if (pvVar5 != (void *)0x0) {
    FUN_00b580fc(pvVar5);
    operator_delete(pvVar5);
  }
  pvVar5 = *(void **)(param_1 + 0x1220);
  *(undefined8 *)(param_1 + 0x1228) = 0xffffffffffffffff;
  if (pvVar5 != (void *)0x0) {
    FUN_00b580fc(pvVar5);
    operator_delete(pvVar5);
  }
  pvVar5 = *(void **)(param_1 + 0x1218);
  *(undefined8 *)(param_1 + 0x1220) = 0xffffffffffffffff;
  if (pvVar5 != (void *)0x0) {
    FUN_00b580fc(pvVar5);
    operator_delete(pvVar5);
  }
  pvVar5 = *(void **)(param_1 + 0x1210);
  *(undefined8 *)(param_1 + 0x1218) = 0xffffffffffffffff;
  if (pvVar5 != (void *)0x0) {
    FUN_00b580fc(pvVar5);
    operator_delete(pvVar5);
  }
  *(undefined8 *)(param_1 + 0x1210) = 0xffffffffffffffff;
  FUN_00b1037c(param_1 + 0x1208);
  FUN_00a13188(param_1 + 0xb8);
  FUN_0121c4d4(param_1 + 0xa8);
  FUN_0121c4d4(param_1 + 0x98);
  FUN_0121c4d4(param_1 + 0x88);
  FUN_0121c4d4(param_1 + 0x78);
  FUN_0121c4d4(param_1 + 0x68);
  if (*(long **)(param_1 + 0x60) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x60) + 8))();
  }
  plVar6 = *(long **)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x60) = 0xffffffffffffffff;
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 00b108bc to 00b108bf has its CatchHandler @ 00b10970 */
    (**(code **)(*plVar6 + 0x18))(plVar6,param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  if (*(long **)(param_1 + 0x28) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x28) + 8))();
  }
  *(undefined8 *)(param_1 + 0x28) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 0x20) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x20) + 8))();
  }
  *(undefined8 *)(param_1 + 0x20) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 0x18) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x18) + 8))();
  }
  *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 0x10) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x10) + 8))();
  }
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 8) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 8) + 8))();
  }
  *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  return;
}

