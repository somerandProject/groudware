// rea decompile_all
// name: FUN_00a95034
// address: 0xa95034
// body: available
// range: 0xa95034-0xa951b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00a95034(long param_1)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  
  if (*(int *)(DAT_014693a0 + 1000) < 1) {
    iVar4 = 0;
  }
  else {
    uVar5 = 0;
    iVar4 = 0;
    do {
      iVar1 = FUN_00906760(DAT_014693a0 + 0x358,uVar5 & 0xffffffff);
      if (0 < iVar1) {
        lVar7 = 0;
        do {
          plVar6 = *(long **)(*(long *)(*(long *)(*(long *)(DAT_014693a0 + 0x3e0) + uVar5 * 0x20 +
                                                 0x10) + 8) + lVar7 * 8);
          piVar3 = (int *)FUN_0073a84c(plVar6[1] + 0x10,&PTR_s_sipisCall_013cf3f8);
          if (*piVar3 == 4) {
            if ((char)piVar3[2] != '\0') {
              iVar1 = (int)plVar6[0x12];
              __s1 = &DAT_002bc31a;
              if ((undefined4 *)plVar6[0x11] != (undefined4 *)0x0) {
                __s1 = (undefined4 *)plVar6[0x11];
              }
              __s2 = &DAT_002bc31a;
              if (*(undefined4 **)(param_1 + 0x3c0) != (undefined4 *)0x0) {
                __s2 = *(undefined4 **)(param_1 + 0x3c0);
              }
              if ((iVar1 == *(int *)(param_1 + 0x3c8)) &&
                 ((iVar1 == 0 || (iVar1 = memcmp(__s1,__s2,(long)iVar1), iVar1 == 0)))) {
                (**(code **)(*plVar6 + 0xa0))(plVar6);
                uVar2 = FUN_00902a14();
                iVar4 = iVar4 + (~uVar2 & 1);
              }
            }
          }
          else {
            if (*piVar3 - 1U < 3) {
              FUN_01096c14(piVar3);
            }
            *piVar3 = 4;
            *(undefined1 *)(piVar3 + 2) = 0;
          }
          lVar7 = lVar7 + 1;
          iVar1 = FUN_00906760(DAT_014693a0 + 0x358,uVar5 & 0xffffffff);
        } while (lVar7 < iVar1);
      }
      uVar5 = uVar5 + 1;
    } while ((long)uVar5 < (long)*(int *)(DAT_014693a0 + 1000));
  }
  return iVar4;
}

