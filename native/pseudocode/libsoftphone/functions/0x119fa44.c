// rea decompile_all
// name: FUN_0119fa44
// address: 0x119fa44
// body: available
// range: 0x119fa44-0x119fbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0119fa44(undefined8 *param_1,long *param_2,long *param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  void *pvVar5;
  void *__s;
  ulong uVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  ulong uVar10;
  void *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  if ((0 < (int)param_2[1]) && (uVar4 = FUN_0104a4d4(param_2,0,1), uVar4 - 1 < 0xff)) {
    uVar10 = (ulong)uVar4;
    if ((int)uVar4 < (int)param_2[1]) {
      *(int *)(param_2 + 1) = (int)param_2[1] + -1;
      *param_2 = *param_2 + 1;
                    /* try { // try from 0119fabc to 0119fac3 has its CatchHandler @ 0119fbc0 */
      pvVar5 = operator_new__(uVar10);
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      local_60 = pvVar5;
      FUN_0118c080(&local_60,&local_50);
      local_50 = CONCAT71(local_50._1_7_,0xff);
      FUN_0119fbd4(pvVar5,&local_50,uVar10);
      uVar6 = 0;
      lVar7 = *param_2;
      iVar8 = (int)param_2[1];
      do {
        if (iVar8 < 1) {
          uVar9 = 0;
          __s = pvVar5;
          uVar2 = uVar4;
          goto joined_r0x0119fb94;
        }
        puVar1 = (undefined1 *)(lVar7 + uVar6);
        uVar3 = *puVar1;
        *(int *)(param_2 + 1) = iVar8 + -1;
        *(undefined1 *)((long)pvVar5 + uVar6) = uVar3;
        uVar6 = uVar6 + 1;
        *param_2 = (long)(puVar1 + 1);
        iVar8 = iVar8 + -1;
      } while (uVar10 != uVar6);
      __s = (void *)*param_1;
      *param_1 = pvVar5;
      uVar2 = *(uint *)((long)param_1 + 0xc);
      *(uint *)(param_1 + 1) = uVar4;
      *(uint *)((long)param_1 + 0xc) = uVar4;
      if (param_3 != (long *)0x0) {
        *(int *)(param_3 + 1) = (int)param_2[1];
        *param_3 = *param_2;
      }
      uVar9 = 1;
joined_r0x0119fb94:
      if (uVar2 != 0) {
        memset(__s,0,(long)(int)uVar2);
      }
      if (__s == (void *)0x0) {
        return uVar9;
      }
      operator_delete__(__s);
      return uVar9;
    }
  }
  return 0;
}

