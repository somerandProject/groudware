// rea decompile_all
// name: FUN_00ff3270
// address: 0xff3270
// body: available
// range: 0xff3270-0xff3477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ff3270(long param_1,undefined8 *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long local_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 *puStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  if ((*(char *)(param_1 + 0x11) != '\0') &&
     (*(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1, *(char *)(param_1 + 0x12) == '\0')) {
    FUN_00fd3bb8(param_1);
  }
  if ((*(char *)((long)param_2 + 0x11) != '\0') &&
     (*(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1,
     *(char *)((long)param_2 + 0x12) == '\0')) {
    FUN_00fd3bb8(param_2);
  }
  plVar5 = *(long **)(**(long **)(param_1 + 8) + 0x48);
  lVar7 = *plVar5;
  if (lVar7 == 0) {
LAB_00ff331c:
    local_70 = *param_2;
    local_50 = 0;
    local_90 = 0;
    uStack_80 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_78 = 1;
    lStack_88 = param_1;
    puStack_68 = param_2;
    FUN_00fb47b4(&local_90,0x7fffffff);
    iVar4 = FUN_00fb6c6c(&local_90);
    if (iVar4 == 0) {
      *(ushort *)(*(long *)(param_1 + 8) + 0x26) =
           *(ushort *)(*(long *)(param_1 + 8) + 0x26) & 0xfffd;
    }
    else {
      lVar7 = **(long **)(lStack_88 + 8);
      if ((*(char *)(lVar7 + 0x13) == '\0') && (*(char *)(lVar7 + 0x10) == '\0')) {
        lVar8 = *(long *)(lVar7 + 0x70);
        *(int *)(lVar7 + 0x84) = *(int *)(lVar7 + 0x84) + 1;
        for (; lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x40)) {
          *(undefined4 *)(lVar8 + 0x18) = 1;
        }
        plVar5 = *(long **)(lVar7 + 0x110);
        if (plVar5[8] != 0) {
          lVar7 = *plVar5;
          while (lVar7 != 0) {
            piVar1 = (int *)(lVar7 + 0x28);
            lVar7 = *(long *)(lVar7 + 0x38);
            if (*piVar1 != 0) {
              FUN_00fcd8f4();
            }
          }
          if (plVar5[9] == 0) {
            uVar6 = 1;
          }
          else {
            memset(*(void **)(plVar5[9] + 8),0,(long)(int)plVar5[4]);
            uVar6 = 2;
          }
          (*DAT_0141bcd8)(plVar5[8],uVar6);
          cVar2 = *(char *)((long)param_2 + 0x11);
          goto joined_r0x00ff3470;
        }
      }
    }
  }
  else {
    local_90 = (ulong)*(uint *)(param_2[1] + 0x3c) * (long)*(int *)(param_2[1] + 0x30);
    iVar3 = (**(code **)(lVar7 + 0x50))(plVar5,0xb,&local_90);
    iVar4 = 0;
    if (iVar3 != 0xc) {
      iVar4 = iVar3;
    }
    if (iVar4 == 0) goto LAB_00ff331c;
  }
  cVar2 = *(char *)((long)param_2 + 0x11);
joined_r0x00ff3470:
  if ((cVar2 != '\0') &&
     (iVar3 = *(int *)((long)param_2 + 0x14) + -1, *(int *)((long)param_2 + 0x14) = iVar3,
     iVar3 == 0)) {
    FUN_00fd3ca0(param_2);
  }
  if ((*(char *)(param_1 + 0x11) != '\0') &&
     (iVar3 = *(int *)(param_1 + 0x14) + -1, *(int *)(param_1 + 0x14) = iVar3, iVar3 == 0)) {
    FUN_00fd3ca0(param_1);
  }
  return iVar4;
}

