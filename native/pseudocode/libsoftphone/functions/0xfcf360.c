// rea decompile_all
// name: FUN_00fcf360
// address: 0xfcf360
// body: available
// range: 0xfcf360-0xfcf51f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fcf360(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  plVar3 = (long *)**(long **)(param_1 + 0x30);
  lVar5 = plVar3[1];
  lVar4 = *plVar3;
  lVar7 = plVar3[3];
  lVar6 = plVar3[2];
  lVar9 = plVar3[5];
  lVar8 = plVar3[4];
  if (*(char *)(param_1 + 0x3f) != '\x02') {
    (**(code **)(**(long **)(param_1 + 8) + 0x78))();
  }
  uVar2 = 1;
  if ((((lVar4 == plVar3[6] && lVar5 == plVar3[7]) && (lVar6 == plVar3[8] && lVar7 == plVar3[9])) &&
       (lVar8 == plVar3[10] && lVar9 == plVar3[0xb])) &&
     (iStack_54._0_1_ = (char)((ulong)lVar5 >> 0x20), (char)iStack_54 != '\0')) {
    local_60 = (int)lVar4;
    iStack_5c = (int)((ulong)lVar4 >> 0x20);
    iStack_58 = (int)lVar5;
    iStack_54 = (int)((ulong)lVar5 >> 0x20);
    local_50 = (int)lVar6;
    iStack_4c = (int)((ulong)lVar6 >> 0x20);
    uVar2 = 1;
    iStack_58 = local_60 + iStack_5c + local_60 + iStack_58;
    iVar1 = iStack_54 + iStack_5c + local_60 + iStack_58;
    local_48 = (int)lVar7;
    iStack_44 = (int)((ulong)lVar7 >> 0x20);
    local_50 = iStack_58 + iVar1 + local_50;
    iVar1 = iStack_4c + iVar1 + local_50;
    local_48 = local_50 + iVar1 + local_48;
    local_40 = (int)lVar8;
    iVar1 = iStack_44 + iVar1 + local_48;
    iStack_38 = (int)lVar9;
    local_40 = local_48 + iVar1 + local_40;
    if ((local_40 == iStack_38) &&
       (iStack_3c = (int)((ulong)lVar8 >> 0x20), iStack_34 = (int)((ulong)lVar9 >> 0x20),
       iStack_3c + iVar1 + local_40 == iStack_34)) {
      if (((*(long *)(param_1 + 0x48) == lVar4 && *(long *)(param_1 + 0x50) == lVar5) &&
          (*(long *)(param_1 + 0x58) == lVar6 && *(long *)(param_1 + 0x60) == lVar7)) &&
          (*(long *)(param_1 + 0x68) == lVar8 && *(long *)(param_1 + 0x70) == lVar9)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        *param_2 = 1;
        *(long *)(param_1 + 0x50) = lVar5;
        *(long *)(param_1 + 0x48) = lVar4;
        *(long *)(param_1 + 0x60) = lVar7;
        *(long *)(param_1 + 0x58) = lVar6;
        *(long *)(param_1 + 0x70) = lVar9;
        *(long *)(param_1 + 0x68) = lVar8;
        *(uint *)(param_1 + 0x38) =
             CONCAT22(*(undefined2 *)(param_1 + 0x56),*(undefined2 *)(param_1 + 0x56)) & 0x1fe00;
      }
    }
  }
  return uVar2;
}

