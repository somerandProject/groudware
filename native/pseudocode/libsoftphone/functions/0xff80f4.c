// rea decompile_all
// name: FUN_00ff80f4
// address: 0xff80f4
// body: available
// range: 0xff80f4-0xff833f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xff8334 to 0xfaf0e0 FUN_00faf0e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff80f4(long *param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  char *pcVar4;
  byte bVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  byte bVar9;
  undefined4 uVar10;
  long *plVar11;
  long lVar12;
  
  if (param_3 == (undefined8 *)0x0) {
    return;
  }
  pbVar3 = (byte *)FUN_00ff4524(*param_1,*param_3,*(undefined4 *)(param_3 + 1));
  if (pbVar3 == (byte *)0x0) {
    return;
  }
  bVar5 = *pbVar3;
  if (bVar5 < 0x5b) {
    if ((bVar5 == 0x22) || (bVar5 == 0x27)) goto LAB_00ff8160;
  }
  else {
    if (bVar5 != 0x60) {
      if (bVar5 != 0x5b) goto LAB_00ff81a0;
      bVar5 = 0x5d;
    }
LAB_00ff8160:
    uVar7 = 0;
    uVar8 = 1;
    while( true ) {
      bVar9 = pbVar3[(int)uVar8];
      if ((pbVar3[(int)uVar8] == bVar5) &&
         (uVar8 = (long)(int)uVar8 + 1, bVar9 = bVar5, pbVar3[uVar8] != bVar5)) break;
      pbVar3[uVar7] = bVar9;
      uVar7 = uVar7 + 1;
      uVar8 = (ulong)((int)uVar8 + 1);
    }
    pbVar3[uVar7 & 0xffffffff] = 0;
  }
LAB_00ff81a0:
  plVar11 = (long *)param_1[2];
  if (plVar11 == (long *)0x0) {
    lVar12 = *param_1;
    plVar11 = (long *)FUN_00fb9b4c(lVar12,0x128);
    if (plVar11 == (long *)0x0) {
      param_1[2] = 0;
      lVar12 = param_1[0x38];
    }
    else {
      lVar6 = *(long *)(lVar12 + 8);
      *plVar11 = lVar12;
      if (lVar6 != 0) {
        *(long **)(lVar6 + 0x50) = plVar11;
      }
      plVar11[10] = 0;
      plVar11[0xb] = lVar6;
      *(long **)(lVar12 + 8) = plVar11;
      *(undefined4 *)((long)plVar11 + 0x44) = 0x26bceaa5;
      plVar11[6] = (long)param_1;
      param_1[2] = (long)plVar11;
      FUN_00ff4408(plVar11,0x9b,0,0,0);
      lVar12 = param_1[0x38];
    }
    if ((lVar12 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar11 != (long *)0x0) goto LAB_00ff8234;
  }
  else {
LAB_00ff8234:
    lVar12 = *param_1;
    if (((*(char *)(lVar12 + 0xa1) != '\0') || (*(char *)((long)param_1 + 499) != '\0')) ||
       (*(code **)(lVar12 + 0x180) == (code *)0x0)) {
LAB_00ff8248:
      iVar1 = FUN_00ff4408(plVar11,2,param_2,0,0);
      lVar12 = *plVar11;
      if ((plVar11[1] != 0) && (*(char *)(lVar12 + 0x51) == '\0')) {
        if (iVar1 < 0) {
          iVar1 = *(int *)((long)plVar11 + 0x3c) + -1;
        }
        lVar6 = plVar11[1] + (long)iVar1 * 0x18;
        FUN_00fd85b8(lVar12,(long)*(char *)(lVar6 + 1),*(undefined8 *)(lVar6 + 0x10));
        *(byte **)(lVar6 + 0x10) = pbVar3;
        *(undefined1 *)(lVar6 + 1) = 0xff;
        return;
      }
      goto LAB_00ff8320;
    }
    uVar2 = (**(code **)(lVar12 + 0x180))
                      (*(undefined8 *)(lVar12 + 0x188),0x20,
                       &DAT_003014dc + *(int *)(&DAT_003014dc + (ulong)param_2 * 4),pbVar3,0,
                       param_1[0x46]);
    if (uVar2 == 1) {
      uVar10 = 0x17;
      pcVar4 = "not authorized";
    }
    else {
      if ((uVar2 & 0xfffffffd) == 0) {
        if (uVar2 != 0) goto LAB_00ff831c;
        goto LAB_00ff8248;
      }
      uVar10 = 1;
      pcVar4 = "authorizer malfunction";
    }
    FUN_00fbc9d8(param_1,pcVar4);
    *(undefined4 *)(param_1 + 3) = uVar10;
  }
LAB_00ff831c:
  lVar12 = *param_1;
LAB_00ff8320:
  FUN_00faf0e0(lVar12,pbVar3);
  return;
}

