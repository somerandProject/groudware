// rea decompile_all
// name: FUN_00ffdf6c
// address: 0xffdf6c
// body: available
// range: 0xffdf6c-0xffe0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00ffdf6c(long *param_1,uint *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  long lVar7;
  
  lVar7 = *param_1;
  if (param_2 == (uint *)0x0) {
    param_2 = (uint *)FUN_00fb9b4c(lVar7,0x10);
    if (param_2 != (uint *)0x0) {
      if (lVar7 == 0) {
        puVar5 = (undefined8 *)FUN_00fafe64(0x20);
LAB_00ffdfe8:
        *(undefined8 **)(param_2 + 2) = puVar5;
        if (puVar5 != (undefined8 *)0x0) goto LAB_00ffdff0;
      }
      else {
        if (*(char *)(lVar7 + 0x51) == '\0') {
          if (*(char *)(lVar7 + 0x152) != '\0') {
            if (*(ushort *)(lVar7 + 0x150) < 0x20) {
              piVar6 = (int *)(lVar7 + 0x160);
            }
            else {
              puVar5 = *(undefined8 **)(lVar7 + 0x168);
              if (puVar5 != (undefined8 *)0x0) {
                iVar2 = *(int *)(lVar7 + 0x154);
                iVar1 = iVar2 + 1;
                *(undefined8 *)(lVar7 + 0x168) = *puVar5;
                *(int *)(lVar7 + 0x154) = iVar1;
                *(int *)(lVar7 + 0x15c) = *(int *)(lVar7 + 0x15c) + 1;
                if (*(int *)(lVar7 + 0x158) <= iVar2) {
                  *(int *)(lVar7 + 0x158) = iVar1;
                }
                goto LAB_00ffdfe8;
              }
              piVar6 = (int *)(lVar7 + 0x164);
            }
            *piVar6 = *piVar6 + 1;
          }
          lVar4 = FUN_00fafe64(0x20);
          if (lVar4 != 0) goto LAB_00ffdfb0;
          *(undefined1 *)(lVar7 + 0x51) = 1;
        }
        param_2[2] = 0;
        param_2[3] = 0;
      }
    }
LAB_00ffe014:
    FUN_00ff1590(lVar7,param_3);
    FUN_00ff16ac(lVar7,param_2);
    param_2 = (uint *)0x0;
  }
  else {
    uVar3 = *param_2;
    if ((uVar3 & uVar3 - 1) == 0) {
      lVar4 = FUN_00fc76fc(lVar7,*(undefined8 *)(param_2 + 2),(long)(int)uVar3 << 6);
      if (lVar4 == 0) goto LAB_00ffe014;
LAB_00ffdfb0:
      *(long *)(param_2 + 2) = lVar4;
    }
LAB_00ffdff0:
    puVar5 = (undefined8 *)(*(long *)(param_2 + 2) + (long)(int)*param_2 * 0x20);
    *param_2 = *param_2 + 1;
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5[3] = 0;
    puVar5[2] = 0;
    *puVar5 = param_3;
  }
  return param_2;
}

