// rea decompile_all
// name: FUN_00d90450
// address: 0xd90450
// body: available
// range: 0xd90450-0xd905a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d90450(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  void *__s;
  
  uVar1 = *(uint *)(param_1 + 2);
  uVar2 = *(uint *)((long)param_1 + 0x14);
  uVar3 = *(uint *)(param_1 + 1);
  uVar7 = uVar2 - uVar1;
  if (uVar7 == uVar3) {
    if (uVar7 == 0) {
      if (*(int *)((long)param_1 + 0xc) == 0) {
        FUN_008ee8f4(param_1,0,0);
      }
      else {
        puVar9 = (undefined8 *)*param_1;
        *puVar9 = 0;
        puVar9[1] = 0;
        *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(param_2 + 1);
        *(undefined4 *)(param_2 + 1) = 0;
        uVar5 = *(undefined4 *)((long)puVar9 + 0xc);
        *(undefined4 *)((long)puVar9 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
        *(undefined4 *)((long)param_2 + 0xc) = uVar5;
        lVar8 = param_1[1];
        *puVar9 = *param_2;
        *param_2 = 0;
        *(int *)(param_1 + 1) = (int)lVar8 + 1;
      }
    }
    else {
      uVar2 = 0;
      if (uVar7 != 0) {
        uVar2 = uVar1 / uVar7;
      }
      iVar6 = uVar1 - uVar2 * uVar7;
      *(int *)(param_1 + 2) = iVar6;
      *(uint *)((long)param_1 + 0x14) = iVar6 + uVar7;
      if ((int)uVar7 < *(int *)((long)param_1 + 0xc)) {
        FUN_008eeaa0();
      }
      else {
        FUN_008ee8f4(param_1,iVar6,0);
      }
      param_1[2] = CONCAT44((int)((ulong)param_1[2] >> 0x20) + 1,(int)param_1[2] + 1);
    }
  }
  else {
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = uVar2 / uVar3;
    }
    iVar6 = uVar2 - uVar1 * uVar3;
    puVar9 = (undefined8 *)(*param_1 + (long)iVar6 * 0x10);
    if (puVar9 != param_2) {
      __s = (void *)*puVar9;
      lVar8 = *param_1 + (long)iVar6 * 0x10;
      uVar5 = *(undefined4 *)(param_2 + 1);
      *puVar9 = *param_2;
      *param_2 = __s;
      uVar4 = *(undefined4 *)(lVar8 + 8);
      *(undefined4 *)(lVar8 + 8) = uVar5;
      *(undefined4 *)(param_2 + 1) = uVar4;
      iVar6 = *(int *)(lVar8 + 0xc);
      *(undefined4 *)(lVar8 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
      *param_2 = 0;
      param_2[1] = 0;
      if (iVar6 != 0) {
        memset(__s,0,(long)iVar6);
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
    }
  }
  *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
  return param_1;
}

