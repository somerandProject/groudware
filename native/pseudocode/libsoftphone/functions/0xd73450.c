// rea decompile_all
// name: FUN_00d73450
// address: 0xd73450
// body: available
// range: 0xd73450-0xd7362b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d73450(long *param_1)

{
  pthread_mutex_t *ppVar1;
  undefined8 uVar2;
  void *pvVar3;
  ulong uVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  pthread_mutex_t *local_d0 [6];
  undefined *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
                    /* try { // try from 00d7346c to 00d73497 has its CatchHandler @ 00d73638 */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_d0,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0x90600000030,param_1 + 1
               ,0,uVar2);
  ppVar1 = local_d0[0];
  if (local_d0[0] != (pthread_mutex_t *)0x0) {
    local_40 = 0;
    uStack_38 = 0;
    uStack_98 = 3;
    local_a0 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_94,3);
    local_50 = 0;
    uStack_48 = 0;
    local_60 = &DAT_0029b1fb;
                    /* try { // try from 00d734cc to 00d7352f has its CatchHandler @ 00d73640 */
    FUN_0117da1c(&local_40,&local_50,&local_a0,&local_60);
    uStack_68 = CONCAT44(uStack_34,uStack_38);
    lVar8 = (long)ppVar1 + 0x40;
    local_70 = local_40;
    FUN_0117db64(lVar8,&local_70);
    uStack_88 = CONCAT44(uStack_44,uStack_48);
    local_78 = 0x1f;
    local_80 = "AudioIo::Session::Group::~Group";
    local_90 = local_50;
    FUN_0117d7a0(lVar8,&local_80,&local_90);
    FUN_0117dc58(lVar8,&local_a0);
  }
  FUN_0109275c(local_d0);
  lVar8 = *param_1;
                    /* try { // try from 00d73540 to 00d73547 has its CatchHandler @ 00d73634 */
  FUN_0132b0e0(local_d0,lVar8 + 0x28);
  uVar4 = (ulong)*(uint *)(lVar8 + 0xd8);
  if (*(uint *)(lVar8 + 0xd8) == 0) {
    iVar5 = 0;
  }
  else {
    plVar6 = *(long **)(lVar8 + 0xd0);
    iVar5 = 0;
    plVar7 = plVar6;
    do {
      if ((long *)*plVar7 != param_1) {
        plVar6[iVar5] = *plVar7;
        iVar5 = iVar5 + 1;
      }
      uVar4 = uVar4 - 1;
      plVar7 = plVar7 + 1;
    } while (uVar4 != 0);
  }
  *(int *)(lVar8 + 0xd8) = iVar5;
                    /* try { // try from 00d73594 to 00d73597 has its CatchHandler @ 00d73630 */
  pthread_mutex_unlock(local_d0[0]);
  FUN_00d73364(param_1 + 0xd);
  pvVar3 = (void *)param_1[0xc];
  if ((int)param_1[0xb] != 0) {
    memset(pvVar3,0,(long)(int)param_1[0xb] << 1);
    pvVar3 = (void *)param_1[0xc];
  }
  *(undefined4 *)(param_1 + 0xb) = 0x7fffffff;
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  pvVar3 = (void *)param_1[10];
  param_1[0xc] = -1;
  if ((int)param_1[9] != 0) {
    memset(pvVar3,0,(long)(int)param_1[9] << 2);
    pvVar3 = (void *)param_1[10];
  }
  *(undefined4 *)(param_1 + 9) = 0x7fffffff;
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  param_1[10] = -1;
                    /* try { // try from 00d7360c to 00d7360f has its CatchHandler @ 00d7362c */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
  FUN_0121c4d4(param_1 + 1);
  return;
}

