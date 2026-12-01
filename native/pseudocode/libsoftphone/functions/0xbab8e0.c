// rea decompile_all
// name: FUN_00bab8e0
// address: 0xbab8e0
// body: available
// range: 0xbab8e0-0xbabb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bab8e0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  byte bVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  undefined4 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 auStack_90 [48];
  
  if (*(int *)(*param_3 + -4) == 0) {
    return;
  }
  FUN_0122c3b8(auStack_90);
                    /* try { // try from 00bab91c to 00bab927 has its CatchHandler @ 00babb28 */
  FUN_00b7703c(param_2,auStack_90);
                    /* try { // try from 00bab928 to 00bab933 has its CatchHandler @ 00babb20 */
  FUN_0122c814(auStack_b0,auStack_90);
  local_a0 = (undefined4 *)local_94;
  local_98 = 0;
  local_94[0] = 0;
  FUN_0121c688(&local_a0,auStack_b0);
  FUN_0121c4d4(auStack_b0);
                    /* try { // try from 00bab95c to 00bab96f has its CatchHandler @ 00babb18 */
  FUN_0121c350(auStack_b0,&local_a0,0,0x7fffffff);
  uVar1 = *(uint *)(param_3 + 5);
  lVar9 = param_3[4];
  if (uVar1 == 0) {
    uVar10 = 0;
LAB_00bab9d0:
    if (((uint)uVar10 != uVar1) &&
       (lVar9 = *(long *)(lVar9 + (long)(int)(uint)uVar10 * 8), lVar9 != 0)) {
      puVar7 = *(undefined4 **)(lVar9 + 8);
      local_b8 = puVar7[-1];
      local_c0 = &DAT_002bc31a;
      if (puVar7 != (undefined4 *)0x0) {
        local_c0 = puVar7;
      }
      local_d0 = &DAT_002bc31a;
      if (local_a0 != (undefined4 *)0x0) {
        local_d0 = local_a0;
      }
      local_c8 = local_98;
                    /* try { // try from 00baba18 to 00babacb has its CatchHandler @ 00babb30 */
      bVar4 = FUN_009d4040(&local_c0,&local_d0);
      uVar1 = *(uint *)(param_3 + 5);
      lVar9 = param_3[4];
      if (uVar1 == 0) {
        uVar10 = 0;
LAB_00baba88:
        if (((uint)uVar10 != uVar1) &&
           (lVar9 = *(long *)(lVar9 + (long)(int)(uint)uVar10 * 8), lVar9 != 0)) {
          pcVar8 = *(char **)(lVar9 + 8);
          iVar5 = *(int *)(pcVar8 + -4);
          if ((iVar5 != 1) || (*pcVar8 != '0')) {
            bVar4 = bVar4 ^ iVar5 != 0;
          }
        }
      }
      else {
        uVar10 = 0;
        do {
          pvVar6 = (void *)**(undefined8 **)(lVar9 + uVar10 * 8);
          iVar2 = *(int *)((long)pvVar6 + -4);
          bVar3 = iVar2 == 6;
          iVar5 = iVar2;
          if (5 < iVar2) {
            iVar5 = 6;
          }
          if (iVar5 != 0) {
            iVar5 = memcmp(pvVar6,"negate",(long)iVar5);
            bVar3 = false;
            if (iVar5 == 0) {
              bVar3 = iVar2 == 6;
            }
          }
          if (bVar3) goto LAB_00baba88;
          uVar10 = uVar10 + 1;
        } while (uVar1 != uVar10);
      }
      if ((bVar4 & 1) == 0) goto LAB_00babacc;
    }
  }
  else {
    uVar10 = 0;
    do {
      pvVar6 = (void *)**(undefined8 **)(lVar9 + uVar10 * 8);
      iVar2 = *(int *)((long)pvVar6 + -4);
      bVar3 = iVar2 == 9;
      iVar5 = iVar2;
      if (8 < iVar2) {
        iVar5 = 9;
      }
      if (iVar5 != 0) {
        iVar5 = memcmp(pvVar6,"condition",(long)iVar5);
        bVar3 = false;
        if (iVar5 == 0) {
          bVar3 = iVar2 == 9;
        }
      }
      if (bVar3) goto LAB_00bab9d0;
      uVar10 = uVar10 + 1;
    } while (uVar1 != uVar10);
  }
  FUN_00b767e4(param_2,param_3);
  FUN_00b79b08(param_2);
LAB_00babacc:
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(&local_a0);
  FUN_0122c6f4(auStack_90);
  return;
}

