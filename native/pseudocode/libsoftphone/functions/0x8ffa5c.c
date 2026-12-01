// rea decompile_all
// name: FUN_008ffa5c
// address: 0x8ffa5c
// body: available
// range: 0x8ffa5c-0x8ffcbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008ffa5c(uint *param_1,undefined8 param_2)

{
  char **ppcVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  int *piVar5;
  char *pcVar6;
  void *pvVar7;
  long lVar8;
  int iVar9;
  void *__s;
  long lVar10;
  char *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 local_58;
  
  uVar3 = *param_1;
  local_70 = CONCAT44(local_70._4_4_,5);
  local_78 = "count";
  piVar5 = (int *)FUN_0073a84c(param_2,&local_78);
  if (*piVar5 != 5) {
    if (*piVar5 - 1U < 3) {
      FUN_01096c14(piVar5);
    }
    piVar5[2] = 0;
    piVar5[3] = 0;
    *piVar5 = 5;
  }
  *(ulong *)(piVar5 + 2) = (ulong)uVar3;
  local_78 = (char *)0x0;
  local_70 = 0;
  local_58 = 3;
  local_60 = &DAT_00286ac7;
                    /* try { // try from 008ffaf0 to 008ffb1f has its CatchHandler @ 008ffcbc */
  piVar5 = (int *)FUN_0073a84c(param_2,&local_60);
  if (*piVar5 != 2) {
    if (*piVar5 - 1U < 3) {
      FUN_01096c14(piVar5);
    }
    piVar5[2] = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0;
    *piVar5 = 2;
  }
  uVar4 = local_70;
  ppcVar1 = (char **)(piVar5 + 2);
  if (&local_78 != ppcVar1) {
    iVar9 = piVar5[4];
    iVar2 = piVar5[5];
    __s = *(void **)(piVar5 + 2);
    *(char **)(piVar5 + 2) = local_78;
    local_78 = (char *)0x0;
    local_70 = 0;
    *(undefined8 *)(piVar5 + 4) = uVar4;
    if (iVar9 != 0) {
      pvVar7 = (void *)((long)__s + (long)iVar9 * 0x18);
      do {
                    /* try { // try from 008ffb70 to 008ffb77 has its CatchHandler @ 008ffcd0 */
        pvVar7 = (void *)((long)pvVar7 + -0x18);
        FUN_01096c14(pvVar7);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if (iVar2 != 0) {
      memset(__s,0,(long)iVar2 * 0x18);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
  if ((int)local_70 != 0) {
    iVar9 = (int)local_70;
    while( true ) {
      iVar9 = iVar9 + -1;
      iVar2 = (int)local_70 + -1;
      local_70 = CONCAT44(local_70._4_4_,iVar2);
                    /* try { // try from 008ffbc8 to 008ffbcb has its CatchHandler @ 008ffcf0 */
      FUN_01096c14(local_78 + (long)iVar2 * 0x18);
      if (iVar9 == 0) break;
    }
  }
  if (local_70._4_4_ != 0) {
    memset(local_78,0,(long)local_70._4_4_ * 0x18);
  }
  if (local_78 != (char *)0x0) {
    operator_delete__(local_78);
  }
  if (param_1[4] != 0) {
    lVar8 = *(long *)(param_1 + 2);
    lVar10 = (long)(int)param_1[4] << 4;
    do {
      local_78 = (char *)CONCAT44(local_78._4_4_,1);
      uStack_68 = 0;
      local_70 = (long)&uStack_68 + 4;
      FUN_0121cbc8(&local_70,lVar8,0,0x7fffffff);
      iVar9 = piVar5[4];
      if (iVar9 == piVar5[5]) {
                    /* try { // try from 008ffc54 to 008ffc7f has its CatchHandler @ 008ffcd8 */
        FUN_008beac4(ppcVar1,(long)iVar9,0,&local_78);
      }
      else {
        pcVar6 = *ppcVar1 + (long)iVar9 * 0x18;
        pcVar6[0] = '\0';
        pcVar6[1] = '\0';
        pcVar6[2] = '\0';
        pcVar6[3] = '\0';
        FUN_0073ae24(pcVar6,&local_78);
        piVar5[4] = piVar5[4] + 1;
      }
                    /* try { // try from 008ffc8c to 008ffc93 has its CatchHandler @ 008ffcd4 */
      FUN_01096c14(&local_78);
      lVar8 = lVar8 + 0x10;
      lVar10 = lVar10 + -0x10;
    } while (lVar10 != 0);
  }
  return;
}

