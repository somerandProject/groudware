// rea decompile_all
// name: FUN_0116f120
// address: 0x116f120
// body: available
// range: 0x116f120-0x116f22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0116f120(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s1;
  undefined4 *puVar5;
  ulong uVar6;
  void *__s2;
  long lVar7;
  undefined4 *local_60;
  undefined4 local_58;
  
  uVar1 = *(uint *)(param_2 + 1);
  lVar7 = *param_2;
  if (uVar1 != 0) {
    uVar6 = 0;
    __s2 = (void *)*param_3;
    iVar2 = *(int *)(param_3 + 1);
    do {
      __s1 = (void *)**(undefined8 **)(lVar7 + uVar6 * 8);
      iVar3 = *(int *)((long)__s1 + -4);
      iVar4 = iVar2;
      if (iVar3 <= iVar2) {
        iVar4 = iVar3;
      }
      if (iVar4 == 0) {
        if (iVar3 == iVar2) goto LAB_0116f1a4;
      }
      else {
        iVar4 = memcmp(__s1,__s2,(long)iVar4);
        if (iVar4 == 0 && iVar3 == iVar2) {
LAB_0116f1a4:
          if ((uint)uVar6 != uVar1) {
            puVar5 = *(undefined4 **)(*(long *)(lVar7 + (long)(int)(uint)uVar6 * 8) + 8);
            local_60 = &DAT_002bc31a;
            if (puVar5 != (undefined4 *)0x0) {
              local_60 = puVar5;
            }
            local_58 = puVar5[-1];
            FUN_0121cc9c(param_1,&local_60);
            FUN_008f9df0(param_2,uVar6 & 0xffffffff,1);
            return 1;
          }
          break;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar1 != uVar6);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)*param_1 = 0;
  return 0;
}

