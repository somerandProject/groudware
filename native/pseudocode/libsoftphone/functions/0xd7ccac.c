// rea decompile_all
// name: FUN_00d7ccac
// address: 0xd7ccac
// body: available
// range: 0xd7ccac-0xd7d07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d7ccac(long param_1,undefined4 *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  void *__s;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *local_60;
  int local_58;
  undefined8 *local_50;
  int local_48;
  
  lVar6 = FUN_01236a90();
  lVar1 = (lVar6 - DAT_0149a2c8) / 1000000000;
  lVar1 = lVar1 * 1000 + (long)(((int)(lVar6 - DAT_0149a2c8) + (int)lVar1 * -1000000000) / 1000000);
  if (*(long *)(param_1 + 0x28) == 0) {
    *(long *)(param_1 + 0x28) = lVar1;
  }
  *param_2 = 0;
  local_58 = *(int *)(param_1 + 0x48);
  if (local_58 == 0) {
    uVar10 = 0;
    cVar4 = *(char *)(param_1 + 0x38);
  }
  else {
    lVar6 = (*(long **)(param_1 + 0x40))[local_58 + -1];
    uVar10 = (*(int *)(lVar6 + 0x1c) + *(int *)(lVar6 + 0x18)) -
             *(int *)(**(long **)(param_1 + 0x40) + 0x18);
    cVar4 = *(char *)(param_1 + 0x38);
  }
  if (cVar4 != '\0') {
    uVar5 = *(uint *)(param_1 + 0x18) - (*(uint *)(param_1 + 0x18) >> 2);
    uVar3 = *(uint *)(param_1 + 0x10);
    if (*(uint *)(param_1 + 0x10) <= uVar5) {
      uVar3 = uVar5;
    }
    *(bool *)(param_1 + 0x38) = uVar10 < uVar3;
    if (uVar10 < uVar3) {
      *param_2 = 2;
      lVar6 = *(long *)(param_1 + 0x30);
      if (lVar6 != 0) {
        iVar2 = *(int *)(param_1 + 0x58);
        *(undefined8 *)(param_1 + 0x30) = 0;
        if (iVar2 == *(int *)(param_1 + 0x5c)) {
                    /* try { // try from 00d7cdcc to 00d7cdd7 has its CatchHandler @ 00d7d0b0 */
          FUN_00d7d290(param_1 + 0x50,(long)iVar2,0,lVar6,1);
        }
        else {
          *(long *)(*(long *)(param_1 + 0x50) + (long)iVar2 * 8) = lVar6;
          *(int *)(param_1 + 0x58) = iVar2 + 1;
        }
      }
      uVar7 = 0;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
      goto LAB_00d7d010;
    }
  }
  if (uVar10 == 0) {
    *param_2 = 4;
    lVar6 = *(long *)(param_1 + 0x30);
    *(undefined1 *)(param_1 + 0x38) = 1;
    if (lVar6 != 0) {
      if (*(int *)(param_1 + 100) == 0) {
        *(int *)(param_1 + 0x60) = *(int *)(lVar6 + 0x20) + 1;
      }
      iVar2 = *(int *)(param_1 + 0x58);
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
      if (iVar2 == *(int *)(param_1 + 0x5c)) {
                    /* try { // try from 00d7ce84 to 00d7ce8f has its CatchHandler @ 00d7d0a0 */
        FUN_00d7d290(param_1 + 0x50,(long)iVar2,0,lVar6,1);
      }
      else {
        *(long *)(*(long *)(param_1 + 0x50) + (long)iVar2 * 8) = lVar6;
        *(int *)(param_1 + 0x58) = iVar2 + 1;
      }
      uVar7 = 0;
      goto LAB_00d7d010;
    }
LAB_00d7ced4:
    uVar7 = 0;
    goto LAB_00d7d010;
  }
  lVar6 = *(long *)(param_1 + 0x30);
  if (lVar6 == 0) {
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  else {
    iVar2 = *(int *)(lVar6 + 0x20) + 1;
    if (*(int *)(**(long **)(param_1 + 0x40) + 0x20) != iVar2) {
      *param_2 = 1;
      if (*(int *)(param_1 + 100) == 0) {
        *(int *)(param_1 + 0x60) = iVar2;
      }
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
      *(int *)(lVar6 + 0x20) = iVar2;
                    /* try { // try from 00d7cebc to 00d7cec7 has its CatchHandler @ 00d7d0c0 */
      FUN_00d7cbe8(param_1,iVar2,0);
      if (99 < *(uint *)(param_1 + 100)) {
        iVar2 = *(int *)(param_1 + 0x58);
        uVar7 = *(undefined8 *)(param_1 + 0x30);
        *(undefined8 *)(param_1 + 0x30) = 0;
        if (iVar2 == *(int *)(param_1 + 0x5c)) {
                    /* try { // try from 00d7d04c to 00d7d057 has its CatchHandler @ 00d7d080 */
          FUN_00d7d290(param_1 + 0x50,(long)iVar2,0,uVar7,1);
        }
        else {
          *(undefined8 *)(*(long *)(param_1 + 0x50) + (long)iVar2 * 8) = uVar7;
          *(int *)(param_1 + 0x58) = iVar2 + 1;
        }
        uVar7 = 0;
        *(undefined8 *)(param_1 + 0x60) = 0;
        goto LAB_00d7d010;
      }
      goto LAB_00d7ced4;
    }
    iVar2 = *(int *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    if (iVar2 == *(int *)(param_1 + 0x5c)) {
                    /* try { // try from 00d7ce24 to 00d7ce2f has its CatchHandler @ 00d7d090 */
      FUN_00d7d290(param_1 + 0x50,(long)iVar2,0,lVar6,1);
    }
    else {
      *(long *)(*(long *)(param_1 + 0x50) + (long)iVar2 * 8) = lVar6;
      *(int *)(param_1 + 0x58) = iVar2 + 1;
    }
    local_58 = *(int *)(param_1 + 0x48);
  }
  local_60 = *(undefined8 **)(param_1 + 0x40);
  local_48 = local_58 + -1;
  local_50 = local_60 + 1;
  puVar11 = (undefined8 *)*local_60;
  FUN_00d7b8dc(&local_60,&local_50);
  puVar9 = *(undefined8 **)(param_1 + 0x30);
  *(undefined8 **)(param_1 + 0x30) = puVar11;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  if ((puVar9 != puVar11) && (puVar9 != (undefined8 *)0x0)) {
    *(undefined4 *)(puVar9 + 1) = 0;
    __s = (void *)*puVar9;
    if (*(int *)((long)puVar9 + 0xc) != 0) {
      memset(__s,0,(long)*(int *)((long)puVar9 + 0xc));
      __s = (void *)*puVar9;
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
    operator_delete(puVar9);
    puVar11 = *(undefined8 **)(param_1 + 0x30);
  }
                    /* try { // try from 00d7cfc4 to 00d7cfcf has its CatchHandler @ 00d7d0c0 */
  FUN_00d7cbe8(param_1,*(undefined4 *)(puVar11 + 4),1);
  uVar3 = *(uint *)(param_1 + 0x18);
  if ((uint)((ulong)uVar3 * 0x2aaaaaaab >> 0x21) < uVar10) {
    uVar8 = 3;
LAB_00d7d008:
    *param_2 = uVar8;
  }
  else if (uVar10 < uVar3 - uVar3 / 3) {
    uVar8 = 4;
    goto LAB_00d7d008;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x30);
LAB_00d7d010:
  *(long *)(param_1 + 0x28) = lVar1;
  return uVar7;
}

