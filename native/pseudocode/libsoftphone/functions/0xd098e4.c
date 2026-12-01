// rea decompile_all
// name: FUN_00d098e4
// address: 0xd098e4
// body: available
// range: 0xd098e4-0xd09d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d098e4(long param_1)

{
  int iVar1;
  void *__s;
  void *pvVar2;
  long *plVar3;
  undefined4 local_38 [2];
  
                    /* try { // try from 00d09904 to 00d09907 has its CatchHandler @ 00d09d64 */
  FUN_00d094f4(param_1 + 0x6f0);
  pvVar2 = *(void **)(param_1 + 0x6e8);
  if (pvVar2 != (void *)0x0) {
    FUN_00d23b74(pvVar2);
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x6e0);
  *(undefined8 *)(param_1 + 0x6e8) = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x6d8) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x6d8));
    pvVar2 = *(void **)(param_1 + 0x6e0);
  }
  *(undefined4 *)(param_1 + 0x6d8) = 0x7fffffff;
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x6d0);
  *(undefined8 *)(param_1 + 0x6e0) = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x6c8) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x6c8));
    pvVar2 = *(void **)(param_1 + 0x6d0);
  }
  *(undefined4 *)(param_1 + 0x6c8) = 0x7fffffff;
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x6b8);
  *(undefined8 *)(param_1 + 0x6d0) = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x6b0) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x6b0));
    pvVar2 = *(void **)(param_1 + 0x6b8);
  }
  *(undefined4 *)(param_1 + 0x6b0) = 0x7fffffff;
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x6a8);
  *(undefined8 *)(param_1 + 0x6b8) = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x6a0) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x6a0));
    pvVar2 = *(void **)(param_1 + 0x6a8);
  }
  *(undefined4 *)(param_1 + 0x6a0) = 0x7fffffff;
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x4d0);
  *(undefined8 *)(param_1 + 0x6a8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x522) = 0;
  *(undefined8 *)(param_1 + 0x51a) = 0;
  *(undefined8 *)(param_1 + 0x532) = 0;
  *(undefined8 *)(param_1 + 0x52a) = 0;
  *(undefined8 *)(param_1 + 0x542) = 0;
  *(undefined8 *)(param_1 + 0x53a) = 0;
  *(undefined8 *)(param_1 + 0x552) = 0;
  *(undefined8 *)(param_1 + 0x54a) = 0;
  *(undefined8 *)(param_1 + 0x562) = 0;
  *(undefined8 *)(param_1 + 0x55a) = 0;
  *(undefined8 *)(param_1 + 0x572) = 0;
  *(undefined8 *)(param_1 + 0x56a) = 0;
  *(undefined8 *)(param_1 + 0x582) = 0;
  *(undefined8 *)(param_1 + 0x57a) = 0;
  *(undefined8 *)(param_1 + 0x592) = 0;
  *(undefined8 *)(param_1 + 0x58a) = 0;
  *(undefined8 *)(param_1 + 0x5a2) = 0;
  *(undefined8 *)(param_1 + 0x59a) = 0;
  *(undefined8 *)(param_1 + 0x5b2) = 0;
  *(undefined8 *)(param_1 + 0x5aa) = 0;
  *(undefined8 *)(param_1 + 0x5c2) = 0;
  *(undefined8 *)(param_1 + 0x5ba) = 0;
  *(undefined8 *)(param_1 + 0x5d2) = 0;
  *(undefined8 *)(param_1 + 0x5ca) = 0;
  *(undefined8 *)(param_1 + 0x5e2) = 0;
  *(undefined8 *)(param_1 + 0x5da) = 0;
  *(undefined8 *)(param_1 + 0x5f2) = 0;
  *(undefined8 *)(param_1 + 0x5ea) = 0;
  *(undefined8 *)(param_1 + 0x602) = 0;
  *(undefined8 *)(param_1 + 0x5fa) = 0;
  *(undefined8 *)(param_1 + 0x612) = 0;
  *(undefined8 *)(param_1 + 0x60a) = 0;
  *(undefined8 *)(param_1 + 0x622) = 0;
  *(undefined8 *)(param_1 + 0x61a) = 0;
  *(undefined8 *)(param_1 + 0x632) = 0;
  *(undefined8 *)(param_1 + 0x62a) = 0;
  *(undefined8 *)(param_1 + 0x642) = 0;
  *(undefined8 *)(param_1 + 0x63a) = 0;
  *(undefined8 *)(param_1 + 0x652) = 0;
  *(undefined8 *)(param_1 + 0x64a) = 0;
  *(undefined8 *)(param_1 + 0x662) = 0;
  *(undefined8 *)(param_1 + 0x65a) = 0;
  *(undefined8 *)(param_1 + 0x672) = 0;
  *(undefined8 *)(param_1 + 0x66a) = 0;
  *(undefined8 *)(param_1 + 0x682) = 0;
  *(undefined8 *)(param_1 + 0x67a) = 0;
  *(undefined8 *)(param_1 + 0x692) = 0;
  *(undefined8 *)(param_1 + 0x68a) = 0;
  *(undefined2 *)(param_1 + 0x518) = 0;
  *(undefined8 *)(param_1 + 0x500) = 0;
  *(undefined8 *)(param_1 + 0x4f8) = 0;
  *(undefined8 *)(param_1 + 0x510) = 0;
  *(undefined8 *)(param_1 + 0x508) = 0;
  *(undefined8 *)(param_1 + 0x4e0) = 0;
  *(undefined8 *)(param_1 + 0x4d8) = 0;
  *(undefined8 *)(param_1 + 0x4f0) = 0;
  *(undefined8 *)(param_1 + 0x4e8) = 0;
  if (*(int *)(param_1 + 0x4c8) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x4c8));
    pvVar2 = *(void **)(param_1 + 0x4d0);
  }
  *(undefined4 *)(param_1 + 0x4c8) = 0x7fffffff;
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x4a8);
  *(undefined4 *)(param_1 + 0x4b0) = 0;
  *(undefined8 *)(param_1 + 0x4d0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4c0) = 0;
  *(undefined8 *)(param_1 + 0x4b8) = 0;
  if (*(int *)(param_1 + 0x4b4) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0x4b4));
    pvVar2 = *(void **)(param_1 + 0x4a8);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x4a0);
  *(undefined8 *)(param_1 + 0x4a8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x4b0) = 0x3fffffff7fffffff;
  if (pvVar2 != (void *)0x0) {
    *(undefined4 *)((long)pvVar2 + 0x10) = 0;
    __s = *(void **)((long)pvVar2 + 8);
    if (*(int *)((long)pvVar2 + 0x14) != 0) {
      memset(__s,0,(long)*(int *)((long)pvVar2 + 0x14));
      __s = *(void **)((long)pvVar2 + 8);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    operator_delete(pvVar2);
  }
  *(undefined8 *)(param_1 + 0x4a0) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x470) = 0;
  *(undefined8 *)(param_1 + 1000) = 0;
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  *(undefined8 *)(param_1 + 0x3f0) = 0;
  *(undefined8 *)(param_1 + 0x408) = 0;
  *(undefined8 *)(param_1 + 0x400) = 0;
  *(undefined8 *)(param_1 + 0x418) = 0;
  *(undefined8 *)(param_1 + 0x410) = 0;
  *(undefined8 *)(param_1 + 0x428) = 0;
  *(undefined8 *)(param_1 + 0x420) = 0;
  *(undefined8 *)(param_1 + 0x438) = 0;
  *(undefined8 *)(param_1 + 0x430) = 0;
  *(undefined8 *)(param_1 + 0x448) = 0;
  *(undefined8 *)(param_1 + 0x440) = 0;
  *(undefined8 *)(param_1 + 0x458) = 0;
  *(undefined8 *)(param_1 + 0x450) = 0;
  *(undefined8 *)(param_1 + 0x468) = 0;
  *(undefined8 *)(param_1 + 0x460) = 0;
  FUN_0121c4d4(param_1 + 0x478);
  *(undefined8 *)(param_1 + 0x360) = 0;
  *(undefined8 *)(param_1 + 0x3d0) = 0;
  *(undefined8 *)(param_1 + 0x3c8) = 0;
  *(undefined8 *)(param_1 + 0x3e0) = 0;
  *(undefined8 *)(param_1 + 0x3d8) = 0;
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  *(undefined8 *)(param_1 + 0x3a8) = 0;
  *(undefined8 *)(param_1 + 0x3c0) = 0;
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  local_38[0] = 0;
  *(undefined8 *)(param_1 + 0x390) = 0;
  *(undefined8 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x398) = 0;
  *(undefined8 *)(param_1 + 0x370) = 0;
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined8 *)(param_1 + 0x380) = 0;
  *(undefined8 *)(param_1 + 0x378) = 0;
  *(undefined8 *)(param_1 + 0x358) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  FUN_00d22c10(param_1 + 0x2e8,local_38,0xf);
  local_38[0] = 0;
  FUN_00d24094(param_1 + 0x2a8,local_38,0xf);
  local_38[0] = 0;
  FUN_00d23f28(param_1 + 0x268,local_38,0xf);
  local_38[0] = 0;
  FUN_00d23dbc(param_1 + 0x228,local_38,0xf);
  local_38[0] = 0;
  FUN_00d23c50(param_1 + 0x1e8,local_38,0xf);
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x1cc) = 0;
  *(undefined8 *)(param_1 + 0x1c4) = 0;
  *(undefined8 *)(param_1 + 0x1bc) = 0;
  *(undefined8 *)(param_1 + 0x1b4) = 0;
  *(undefined8 *)(param_1 + 0x1ac) = 0;
  *(undefined8 *)(param_1 + 0x1a4) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x168) = 0;
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  FUN_00d097c4(param_1 + 0xf0);
                    /* try { // try from 00d09bec to 00d09bf3 has its CatchHandler @ 00d09d50 */
  FUN_0109ef70(param_1 + 0xd0);
  plVar3 = *(long **)(param_1 + 0xd8);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00d09c18 to 00d09c1f has its CatchHandler @ 00d09d44 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_008ee6b4(param_1 + 0xb8);
  FUN_00d0e378((undefined8 *)(param_1 + 0xa8),0,*(undefined4 *)(param_1 + 0xb0));
  *(undefined4 *)(param_1 + 0xb0) = 0;
  pvVar2 = *(void **)(param_1 + 0xa8);
  if (*(int *)(param_1 + 0xb4) != 0) {
    memset(pvVar2,0,(long)*(int *)(param_1 + 0xb4) << 3);
    pvVar2 = *(void **)(param_1 + 0xa8);
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  *(undefined8 *)(param_1 + 0xb0) = 0x3fffffff7fffffff;
  *(undefined8 *)(param_1 + 0xa8) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 0x98) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x98) + 8))();
  }
  *(undefined8 *)(param_1 + 0x98) = 0xffffffffffffffff;
                    /* try { // try from 00d09cb0 to 00d09cb7 has its CatchHandler @ 00d09d4c */
  FUN_0109ef70(param_1 + 0x88);
  plVar3 = *(long **)(param_1 + 0x90);
  if ((plVar3 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,plVar3 + 1), iVar1 == 1)) {
                    /* try { // try from 00d09cdc to 00d09ce3 has its CatchHandler @ 00d09d40 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  FUN_0090faf8(param_1 + 0x70);
                    /* try { // try from 00d09d14 to 00d09d17 has its CatchHandler @ 00d09d48 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x48));
  FUN_00d2127c(param_1 + 0x18);
  FUN_0121c4d4(param_1 + 8);
  return;
}

