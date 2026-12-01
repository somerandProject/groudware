// rea decompile_all
// name: FUN_0118cddc
// address: 0x118cddc
// body: available
// range: 0x118cddc-0x118cf5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0118cddc(long *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  void *__s;
  
  uVar1 = *(uint *)(param_1 + 2);
  uVar2 = *(uint *)((long)param_1 + 0x14);
  uVar3 = *(uint *)(param_1 + 1);
  uVar7 = uVar2 - uVar1;
  if (uVar7 == uVar3) {
    if (uVar7 == 0) {
      if (*(int *)((long)param_1 + 0xc) == 0) {
        FUN_0118cf60(param_1,0,0);
      }
      else {
        puVar9 = (undefined4 *)*param_1;
        *puVar9 = *param_2;
        uVar5 = *(undefined1 *)(param_2 + 1);
        *(undefined8 *)(puVar9 + 2) = 0;
        *(undefined8 *)(puVar9 + 4) = 0;
        *(undefined1 *)(puVar9 + 1) = uVar5;
        puVar9[4] = param_2[4];
        param_2[4] = 0;
        uVar4 = puVar9[5];
        puVar9[5] = param_2[5];
        param_2[5] = uVar4;
        lVar8 = param_1[1];
        *(undefined8 *)(puVar9 + 2) = *(undefined8 *)(param_2 + 2);
        *(undefined8 *)(param_2 + 2) = 0;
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
        FUN_0118d14c();
      }
      else {
        FUN_0118cf60(param_1,iVar6,0);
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
    lVar8 = *param_1;
    puVar9 = (undefined4 *)(lVar8 + (long)iVar6 * 0x18);
    *puVar9 = *param_2;
    *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(param_2 + 1);
    if (puVar9 != param_2) {
      lVar8 = lVar8 + (long)iVar6 * 0x18;
      uVar10 = *(undefined8 *)(param_2 + 2);
      uVar4 = *(undefined4 *)(lVar8 + 0x10);
      *(undefined4 *)(lVar8 + 0x10) = param_2[4];
      __s = *(void **)(lVar8 + 8);
      *(undefined8 *)(lVar8 + 8) = uVar10;
      param_2[4] = uVar4;
      iVar6 = *(int *)(lVar8 + 0x14);
      *(void **)(param_2 + 2) = __s;
      *(undefined4 *)(lVar8 + 0x14) = param_2[5];
      *(undefined8 *)(param_2 + 2) = 0;
      *(undefined8 *)(param_2 + 4) = 0;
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

