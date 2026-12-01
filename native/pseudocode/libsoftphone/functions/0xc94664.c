// rea decompile_all
// name: FUN_00c94664
// address: 0xc94664
// body: available
// range: 0xc94664-0xc94963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c94664(long param_1)

{
  undefined **ppuVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  void *pvVar5;
  long *plVar6;
  undefined **local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  long *local_a8;
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  long local_70;
  ulong uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  long local_40;
  undefined8 uStack_38;
  
  local_a8 = (long *)&local_d0;
  uStack_b0 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b1 = 0;
  local_d0 = &PTR_LAB_013e3060;
  uStack_c8 = 0;
                    /* try { // try from 00c9469c to 00c946a3 has its CatchHandler @ 00c949a8 */
  FUN_00c9faec(*(undefined8 *)(param_1 + 0x170),&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00c946b4 to 00c946bb has its CatchHandler @ 00c94970 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
  }
                    /* try { // try from 00c946bc to 00c946c3 has its CatchHandler @ 00c949a0 */
  uVar3 = FUN_00c94a5c(param_1);
  if ((uVar3 & 1) == 0) {
    local_40 = (long)&uStack_38 + 4;
    uStack_38 = 0;
                    /* try { // try from 00c946d4 to 00c946ff has its CatchHandler @ 00c94990 */
    uVar4 = FUN_0108f990(0);
    FUN_01092c1c(&local_d0,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0xe00000004c,&local_40,0,uVar4);
    FUN_0121c4d4(&local_40);
    ppuVar1 = local_d0;
    if (local_d0 != (undefined **)0x0) {
      local_40 = 0;
      uStack_38 = uStack_38 & 0xffffffff00000000;
      uStack_98 = 3;
      local_a0 = &DAT_0029b1fb;
      uStack_58 = CONCAT44(uStack_94,3);
      local_50 = 0;
      uStack_48 = 0;
      local_60 = &DAT_0029b1fb;
                    /* try { // try from 00c9473c to 00c9479f has its CatchHandler @ 00c949b8 */
      FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
      ppuVar1 = ppuVar1 + 8;
      uStack_68 = uStack_38;
      local_70 = local_40;
      FUN_0117db64(ppuVar1,&local_70);
      uStack_88 = CONCAT44(uStack_44,uStack_48);
      local_78 = 0x1a;
      local_80 = "Failed to shutdown OpenSL!";
      local_90 = local_50;
      FUN_0117d7a0(ppuVar1,&local_80,&local_90);
      FUN_0117dc58(ppuVar1,&local_a0);
    }
    FUN_0109275c(&local_d0);
  }
  FUN_00ca0414(param_1 + 0x2e8);
  FUN_00ca0414(param_1 + 0x2d8);
                    /* try { // try from 00c947bc to 00c947c7 has its CatchHandler @ 00c9498c */
  FUN_00ca4f24(param_1 + 0x2b8,0);
  FUN_00c943b4(param_1 + 0x1e8);
                    /* try { // try from 00c947d4 to 00c947d7 has its CatchHandler @ 00c94988 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x1c0));
                    /* try { // try from 00c947dc to 00c947df has its CatchHandler @ 00c94984 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x198));
  pvVar5 = *(void **)(param_1 + 0x170);
  if (pvVar5 != (void *)0x0) {
    plVar6 = *(long **)((long)pvVar5 + 8);
    if ((plVar6 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar2 == 1)) {
                    /* try { // try from 00c9480c to 00c94813 has its CatchHandler @ 00c94964 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      iVar2 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
      if (iVar2 == 1) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    operator_delete(pvVar5);
  }
  *(undefined8 *)(param_1 + 0x170) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 0x158) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x158) + 8))();
  }
  *(undefined8 *)(param_1 + 0x158) = 0xffffffffffffffff;
  if (*(long **)(param_1 + 0x150) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x150) + 8))();
  }
  pvVar5 = *(void **)(param_1 + 0x148);
  *(undefined8 *)(param_1 + 0x150) = 0xffffffffffffffff;
  if (pvVar5 != (void *)0x0) {
    FUN_00cd82bc(pvVar5);
    operator_delete(pvVar5);
  }
  *(undefined8 *)(param_1 + 0x148) = 0xffffffffffffffff;
  if (*(void **)(param_1 + 0x138) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x138));
  }
  if (*(void **)(param_1 + 0x128) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x128));
  }
  if (*(void **)(param_1 + 0x118) != (void *)0x0) {
    operator_delete__(*(void **)(param_1 + 0x118));
  }
                    /* try { // try from 00c948c0 to 00c948c3 has its CatchHandler @ 00c94980 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xf0));
                    /* try { // try from 00c948c8 to 00c948cb has its CatchHandler @ 00c9497c */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 200));
                    /* try { // try from 00c948d0 to 00c948d3 has its CatchHandler @ 00c94978 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xa0));
                    /* try { // try from 00c948d8 to 00c948db has its CatchHandler @ 00c94974 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x78));
  *(undefined4 *)(param_1 + 0x70) = 0;
  pvVar5 = *(void **)(param_1 + 0x68);
  if (*(int *)(param_1 + 0x74) != 0) {
    memset(pvVar5,0,(long)*(int *)(param_1 + 0x74) << 3);
    pvVar5 = *(void **)(param_1 + 0x68);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete__(pvVar5);
  }
  plVar6 = *(long **)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x68) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x70) = 0x3fffffff7fffffff;
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 00c9492c to 00c9492f has its CatchHandler @ 00c9496c */
    (**(code **)(*plVar6 + 0x18))(plVar6,param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  plVar6 = *(long **)(param_1 + 0x28);
  if (plVar6 != (long *)0x0) {
                    /* try { // try from 00c94944 to 00c9494b has its CatchHandler @ 00c94968 */
    (**(code **)(*plVar6 + 0x18))(plVar6,param_1);
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  return;
}

