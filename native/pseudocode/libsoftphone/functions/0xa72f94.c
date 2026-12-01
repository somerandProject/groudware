// rea decompile_all
// name: FUN_00a72f94
// address: 0xa72f94
// body: available
// range: 0xa72f94-0xa731fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a72f94(undefined8 *param_1,long *param_2,int *param_3)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  int local_88 [2];
  undefined4 *local_80;
  int local_78;
  undefined1 auStack_70 [16];
  
  pvVar4 = (void *)*param_2;
  if (pvVar4 != (void *)0x0) {
    *(int *)((long)pvVar4 + 0x68) = *(int *)((long)pvVar4 + 0x68) + 2;
  }
  *param_1 = pvVar4;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined1 *)((long)param_1 + 0x3f) = 1;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  *(undefined1 *)((long)param_1 + 0x4c) = 0;
  param_1[8] = (undefined1 *)((long)param_1 + 0x4c);
  *(undefined1 *)(param_1 + 10) = 1;
  if (pvVar4 != (void *)0x0) {
    if (*(int *)((long)pvVar4 + 100) == 2) {
                    /* try { // try from 00a73018 to 00a7301f has its CatchHandler @ 00a73200 */
      FUN_0096bf10(pvVar4);
    }
    iVar2 = *(int *)((long)pvVar4 + 0x68);
    iVar1 = iVar2 + -1;
    *(int *)((long)pvVar4 + 0x68) = iVar1;
    if (iVar1 == 0 || iVar2 < 1) {
      FUN_0096cc04(pvVar4);
      operator_delete(pvVar4);
    }
  }
  *(undefined1 *)((long)param_1 + 100) = 0;
  param_1[0xb] = (undefined1 *)((long)param_1 + 100);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((long)param_1 + 0x74) = 0;
  *(undefined1 *)((long)param_1 + 0x84) = 0;
  param_1[0xd] = (undefined1 *)((long)param_1 + 0x74);
  param_1[0xf] = (undefined1 *)((long)param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((long)param_1 + 0x94) = 0;
  *(undefined1 *)((long)param_1 + 0xa4) = 0;
  param_1[0x11] = (undefined1 *)((long)param_1 + 0x94);
  param_1[0x13] = (undefined1 *)((long)param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((long)param_1 + 0xb4) = 0;
  *(undefined1 *)((long)param_1 + 0xc4) = 0;
  param_1[0x15] = (undefined1 *)((long)param_1 + 0xb4);
  param_1[0x17] = (undefined1 *)((long)param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((long)param_1 + 0xd4) = 0;
  *(undefined1 *)((long)param_1 + 0xe4) = 0;
  param_1[0x19] = (undefined1 *)((long)param_1 + 0xd4);
  param_1[0x1b] = (undefined1 *)((long)param_1 + 0xe4);
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)((long)param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = (undefined1 *)((long)param_1 + 0xf4);
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((long)param_1 + 0x104) = 0;
  param_1[0x1f] = (undefined1 *)((long)param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  lVar3 = *param_2;
  if (0 < *(int *)(lVar3 + 0x30)) {
    lVar5 = 0;
    lVar6 = 0;
    do {
      lVar3 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 00a73150 to 00a7315f has its CatchHandler @ 00a73214 */
      FUN_0121c350(auStack_70,lVar3 + lVar5 + 0xa0,0,0x7fffffff);
                    /* try { // try from 00a73160 to 00a7316b has its CatchHandler @ 00a73204 */
      FUN_010832b0(local_88,auStack_70);
      FUN_0121c4d4(auStack_70);
      if (local_88[0] == *param_3) {
        __s1 = &DAT_002bc31a;
        if (local_80 != (undefined4 *)0x0) {
          __s1 = local_80;
        }
        __s2 = &DAT_002bc31a;
        if (*(undefined4 **)(param_3 + 2) != (undefined4 *)0x0) {
          __s2 = *(undefined4 **)(param_3 + 2);
        }
        if (local_78 != param_3[4]) goto LAB_00a73124;
        if (local_78 == 0) {
          FUN_0121c4d4(&local_80);
LAB_00a731d0:
                    /* try { // try from 00a731d4 to 00a731db has its CatchHandler @ 00a731fc */
          FUN_006cff5c(param_1 + 0xb,lVar3 + lVar5);
          return;
        }
        iVar2 = memcmp(__s1,__s2,(long)local_78);
        FUN_0121c4d4(&local_80);
        if (iVar2 == 0) goto LAB_00a731d0;
      }
      else {
LAB_00a73124:
        FUN_0121c4d4(&local_80);
      }
      lVar3 = *param_2;
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0xc0;
    } while (lVar6 < *(int *)(lVar3 + 0x30));
  }
  return;
}

