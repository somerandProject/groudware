// rea decompile_all
// name: FUN_00fea08c
// address: 0xfea08c
// body: available
// range: 0xfea08c-0xfea2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfea294 to 0xfea2b4 FUN_00fea2b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fea08c(long *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  char *pcVar7;
  long lVar8;
  
  if (2 < *(byte *)((long)param_1 + 0x6d)) {
    if (*(byte *)((long)param_1 + 0x6d) == 4) {
      uVar3 = *(uint *)(param_1 + 0xd);
      goto LAB_00fea248;
    }
    lVar8 = param_1[0xb];
    if (lVar8 != 0) {
      if (DAT_0141bbd8 == 0) {
        pcVar6 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != 0) {
          (*DAT_0141bc60)();
        }
        iVar2 = (*DAT_0141bc18)(lVar8);
        DAT_0146b520 = DAT_0146b520 - iVar2;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(lVar8);
        if (DAT_0146b5c8 == 0) goto LAB_00fea14c;
        lVar8 = DAT_0146b5c8;
        pcVar6 = DAT_0141bc70;
      }
      (*pcVar6)(lVar8);
    }
LAB_00fea14c:
    param_1[0xb] = 0;
    *(undefined1 *)((long)param_1 + 0x6d) = 0;
  }
  sVar1 = (short)param_1[0xe];
  if (sVar1 < 0) {
    if ((int)param_1[0xc] == 0) {
LAB_00fea240:
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00fea38c(*(undefined8 *)(*param_1 + 8),(int)param_1[0xc],param_1 + 0x14,
                           ((uint)*(byte *)((long)param_1 + 0x6c) << 1 ^ 0xffffffff) & 2);
      if (uVar3 == 0) {
        *(undefined2 *)(param_1 + 0xe) = 0;
        goto LAB_00fea1c4;
      }
    }
    *(undefined1 *)((long)param_1 + 0x6d) = 0;
  }
  else {
    while (sVar1 != 0) {
      lVar8 = (long)sVar1;
      sVar1 = sVar1 + -1;
      lVar8 = param_1[lVar8 + 0x14];
      *(short *)(param_1 + 0xe) = sVar1;
      if (lVar8 != 0) {
        FUN_00fd35fc(*(undefined8 *)(lVar8 + 0x68));
        sVar1 = (short)param_1[0xe];
      }
    }
LAB_00fea1c4:
    pcVar7 = (char *)param_1[0x14];
    if ((*pcVar7 == '\0') || ((bool)pcVar7[2] != (param_1[4] == 0))) {
      uVar5 = 0xe167;
    }
    else {
      *(undefined2 *)((long)param_1 + 0x72) = 0;
      sVar1 = *(short *)(pcVar7 + 0x12);
      *(undefined2 *)(param_1 + 9) = 0;
      *(byte *)((long)param_1 + 0x6c) = *(byte *)((long)param_1 + 0x6c) & 0xf1;
      if (sVar1 != 0) {
        uVar3 = 0;
        *(undefined1 *)((long)param_1 + 0x6d) = 1;
        goto LAB_00fea248;
      }
      if (pcVar7[5] != '\0') goto LAB_00fea240;
      if (*(int *)(pcVar7 + 0x70) == 1) {
        uVar3 = *(uint *)((ulong)(byte)pcVar7[6] + *(long *)(pcVar7 + 0x50) + 8);
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        *(undefined1 *)((long)param_1 + 0x6d) = 1;
        uVar4 = FUN_00fea2b4(param_1,uVar3 >> 0x10 | uVar3 << 0x10);
        return uVar4;
      }
      uVar5 = 0xe172;
    }
    uVar3 = 0xb;
    FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",uVar5,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
  }
LAB_00fea248:
  return (ulong)uVar3;
}

