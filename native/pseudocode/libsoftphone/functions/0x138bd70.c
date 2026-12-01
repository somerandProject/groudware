// rea decompile_all
// name: FUN_0138bd70
// address: 0x138bd70
// body: available
// range: 0x138bd70-0x138beeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138bee8 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0138bd70(long *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  long lVar5;
  byte *pbVar6;
  ulong uVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  void *pvVar10;
  
  pbVar6 = (byte *)*param_1;
  pbVar4 = (byte *)param_1[1];
  puVar8 = param_2;
  if (pbVar6 != pbVar4) {
    do {
      if (*pbVar6 != 0x42) {
        return puVar8;
      }
      pbVar9 = pbVar6 + 1;
      *param_1 = (long)pbVar9;
      if ((pbVar4 == pbVar9) || (*pbVar9 - 0x3a < 0xfffffff6)) {
        return (undefined8 *)0x0;
      }
      uVar7 = 0;
      pbVar6 = pbVar6 + 2;
      do {
        pbVar9 = pbVar6;
        *param_1 = (long)pbVar9;
        uVar7 = ((ulong)pbVar9[-1] + uVar7 * 10) - 0x30;
        if (pbVar9 == pbVar4) {
          pbVar9 = pbVar4;
          goto LAB_0138be5c;
        }
        pbVar6 = pbVar9 + 1;
      } while (*pbVar9 - 0x30 < 10);
LAB_0138be5c:
      if ((ulong)((long)pbVar4 - (long)pbVar9) < uVar7) {
        return (undefined8 *)0x0;
      }
      pbVar6 = pbVar9 + uVar7;
      *param_1 = (long)pbVar6;
      if (pbVar9 == pbVar6) {
        return (undefined8 *)0x0;
      }
      pvVar10 = (void *)param_1[0x266];
      lVar5 = *(long *)((long)pvVar10 + 8);
      puVar3 = pvVar10;
      if (lVar5 - 0xfc0U < 0xfffffffffffff00f || lVar5 == -0x31) {
        puVar3 = malloc(0x1000);
        if (puVar3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        lVar5 = 0;
        *puVar3 = pvVar10;
        puVar3[1] = 0;
        param_1[0x266] = (long)puVar3;
      }
      uVar1 = *(undefined1 *)((long)puVar8 + 0xb);
      *(long *)((long)puVar3 + 8) = lVar5 + 0x30;
      param_2 = (undefined8 *)((long)puVar3 + lVar5 + 0x10);
      *param_2 = &PTR_LAB_01404620;
      uVar2 = *(undefined2 *)((long)puVar8 + 9);
      *(byte **)((long)puVar3 + lVar5 + 0x28) = pbVar9;
      *(byte **)((long)puVar3 + lVar5 + 0x30) = pbVar6;
      *(undefined8 **)((long)puVar3 + lVar5 + 0x20) = puVar8;
      *(undefined1 *)((long)puVar3 + lVar5 + 0x18) = 8;
      *(undefined2 *)((long)puVar3 + lVar5 + 0x19) = uVar2;
      pbVar6 = (byte *)*param_1;
      pbVar4 = (byte *)param_1[1];
      *(undefined1 *)((long)puVar3 + lVar5 + 0x1b) = uVar1;
      puVar8 = param_2;
    } while (pbVar6 != pbVar4);
  }
  return param_2;
}

