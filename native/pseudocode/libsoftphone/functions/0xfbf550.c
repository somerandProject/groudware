// rea decompile_all
// name: FUN_00fbf550
// address: 0xfbf550
// body: available
// range: 0xfbf550-0xfbf773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fbf550(long param_1,long param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5,
                undefined8 *param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  *param_6 = 0;
  if (param_1 == 0) {
    pcVar4 = "NULL";
  }
  else {
    iVar2 = *(int *)(param_1 + 0x5c);
    if (iVar2 == -0x5fd65969) {
      if (param_2 != 0) {
        if (*(long *)(param_1 + 0x18) != 0) {
          (*DAT_0141bc60)();
        }
        iVar2 = *(int *)(param_1 + 0x28);
        if (0 < iVar2) {
          lVar6 = 0;
          lVar7 = 8;
          do {
            lVar3 = *(long *)(*(long *)(param_1 + 0x20) + lVar7);
            if (((lVar3 != 0) && (*(char *)(lVar3 + 0x11) != '\0')) &&
               (*(int *)(lVar3 + 0x14) = *(int *)(lVar3 + 0x14) + 1, *(char *)(lVar3 + 0x12) == '\0'
               )) {
              FUN_00fd3bb8();
              iVar2 = *(int *)(param_1 + 0x28);
            }
            lVar6 = lVar6 + 1;
            lVar7 = lVar7 + 0x20;
          } while (lVar6 < iVar2);
        }
        iVar2 = FUN_00ff4a3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        if (iVar2 == 0x11) {
          FUN_00fb7518(*param_6);
          iVar2 = FUN_00ff4a3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
        }
        iVar5 = *(int *)(param_1 + 0x28);
        if (0 < iVar5) {
          lVar6 = 0;
          lVar7 = 8;
          do {
            lVar3 = *(long *)(*(long *)(param_1 + 0x20) + lVar7);
            if (((lVar3 != 0) && (*(char *)(lVar3 + 0x11) != '\0')) &&
               (iVar1 = *(int *)(lVar3 + 0x14) + -1, *(int *)(lVar3 + 0x14) = iVar1, iVar1 == 0)) {
              FUN_00fd3ca0();
              iVar5 = *(int *)(param_1 + 0x28);
            }
            lVar6 = lVar6 + 1;
            lVar7 = lVar7 + 0x20;
          } while (lVar6 < iVar5);
        }
        if (*(long *)(param_1 + 0x18) == 0) {
          return iVar2;
        }
        (*DAT_0141bc70)();
        return iVar2;
      }
      goto LAB_00fbf668;
    }
    if ((iVar2 == 0x4b771290) || (iVar2 == -0xfc486fa)) {
      pcVar4 = "unopened";
    }
    else {
      pcVar4 = "invalid";
    }
  }
  FUN_00fb2bac(0x15,"API call with %s database connection pointer",pcVar4);
LAB_00fbf668:
  FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x19f3d,
               "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  return 0x15;
}

