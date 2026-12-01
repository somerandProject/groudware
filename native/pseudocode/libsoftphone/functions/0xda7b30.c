// rea decompile_all
// name: FUN_00da7b30
// address: 0xda7b30
// body: available
// range: 0xda7b30-0xda7c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00da7b30(ulong *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  void *__s;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined4 *puVar10;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar7 = *param_1;
  uVar4 = *param_2;
  uVar2 = (uint)param_2[1];
  if ((int)(uint)param_1[1] <= (int)(uint)param_2[1]) {
    uVar2 = (uint)param_1[1];
  }
  uVar9 = (ulong)uVar2;
  if (uVar7 < uVar4) {
    if (uVar2 != 0) {
      puVar10 = (undefined4 *)(uVar4 + 8);
      do {
        local_50 = *(undefined8 *)(puVar10 + -2);
        local_48 = *puVar10;
        FUN_00da7d98(uVar7,&local_50);
        uVar9 = uVar9 - 1;
        uVar7 = uVar7 + 0x10;
        puVar10 = puVar10 + 4;
      } while (uVar9 != 0);
    }
  }
  else if ((uVar7 != uVar4) && (uVar2 != 0)) {
    uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
    lVar8 = uVar5 + uVar7;
    puVar10 = (undefined4 *)(uVar4 + uVar5 + -8);
    do {
      lVar8 = lVar8 + -0x10;
      local_50 = *(undefined8 *)(puVar10 + -2);
      local_48 = *puVar10;
      FUN_00da7d98(lVar8,&local_50);
      uVar2 = (int)uVar9 - 1;
      uVar9 = (ulong)uVar2;
      puVar10 = puVar10 + -4;
    } while (uVar2 != 0);
  }
  iVar3 = (int)param_1[1];
  if (iVar3 != (int)param_2[1]) {
    iVar6 = (int)param_2[1] - iVar3;
    while( true ) {
      iVar6 = iVar6 + 1;
      puVar1 = (undefined8 *)(*param_1 + ((long)iVar3 + -1) * 0x10);
      *(int *)(param_1 + 1) = (int)((long)iVar3 + -1);
      FUN_00da6b08(puVar1,*(undefined4 *)(puVar1 + 1));
      __s = (void *)*puVar1;
      if (*(int *)((long)puVar1 + 0xc) != 0) {
        memset(__s,0,(long)*(int *)((long)puVar1 + 0xc) << 5);
        __s = (void *)*puVar1;
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
      *puVar1 = 0xffffffffffffffff;
      puVar1[1] = 0x3fffffff7fffffff;
      if (iVar6 == 0) break;
      iVar3 = (int)param_1[1];
    }
  }
  return;
}

