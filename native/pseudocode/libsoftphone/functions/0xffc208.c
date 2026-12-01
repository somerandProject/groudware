// rea decompile_all
// name: FUN_00ffc208
// address: 0xffc208
// body: available
// range: 0xffc208-0xffc493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xffc270 to 0xff1740 FUN_00ff1740 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ffc208(long *param_1,long *param_2,long param_3,long param_4,undefined8 param_5,
                 undefined4 param_6)

{
  byte *pbVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long *local_90;
  undefined8 uStack_88;
  uint local_80;
  undefined8 local_78;
  undefined *local_70;
  long lStack_68;
  long local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  lVar8 = *param_1;
  if ((int)param_1[0x3d] < 1) {
    FUN_00ff8340(param_1,param_3,param_4,param_6,1,0);
    lVar9 = param_1[0x44];
    if ((lVar9 != 0) && (*(int *)((long)param_1 + 0x4c) == 0)) {
      if ((param_4 == 0) || (*(int *)(param_4 + 8) == 0)) {
        lStack_68 = param_3;
      }
      else if (*(char *)(*param_1 + 0xa1) == '\0') {
        iVar4 = FUN_010135f4(*param_1,param_3);
        lStack_68 = param_4;
        if (iVar4 < 0) {
          FUN_00fbc9d8(param_1,"unknown database %T",param_3);
        }
      }
      else {
        FUN_00fbc9d8(param_1,"corrupt database");
        lStack_68 = 0;
      }
      if (*(long *)(lVar9 + 0x68) == 0) {
        uVar6 = 0xfff0bdc0;
      }
      else {
        uVar3 = *(uint *)(lVar8 + 0x28);
        if ((int)uVar3 < 1) {
          uVar6 = 0;
        }
        else {
          uVar6 = 0;
          plVar7 = (long *)(*(long *)(lVar8 + 0x20) + 0x18);
          do {
            if (*plVar7 == *(long *)(lVar9 + 0x68)) goto LAB_00ffc338;
            uVar6 = uVar6 + 1;
            plVar7 = plVar7 + 4;
          } while (uVar3 != uVar6);
          uVar6 = (ulong)uVar3;
        }
      }
LAB_00ffc338:
      local_80 = (uint)((int)uVar6 == 1);
      puVar2 = (undefined8 *)(*(long *)(*param_1 + 0x20) + (long)(int)uVar6 * 0x20);
      uStack_88 = puVar2[3];
      local_78 = *puVar2;
      local_70 = &DAT_0028f274;
      local_90 = param_1;
      iVar4 = FUN_0101a058(&local_90,param_5);
      if (iVar4 == 0) {
        uVar5 = FUN_010112d8(lVar8,param_5,1);
        *(undefined8 *)(lVar9 + 0x18) = uVar5;
        FUN_00ff1740(lVar8,param_5,1);
        if (*(char *)(lVar8 + 0x51) == '\0') {
          if (*(char *)(lVar8 + 0xa1) == '\0') {
            FUN_010182f4(param_1,lVar9);
          }
          pcVar10 = (char *)param_1[0x49];
          if ((*pcVar10 != '\0') && (*pcVar10 != ';')) {
            pcVar10 = pcVar10 + (param_1[0x4a] & 0xffffffff);
          }
          local_60 = *param_2;
          iVar4 = (int)((long)pcVar10 - local_60);
          uVar6 = (long)pcVar10 - local_60 & 0xffffffff;
          if (-1 < iVar4) {
            iVar4 = 0;
          }
          do {
            if ((int)uVar6 < 1) goto LAB_00ffc428;
            pbVar1 = (byte *)(local_60 + -1 + uVar6);
            uVar6 = uVar6 - 1;
          } while (((&DAT_002feeb6)[*pbVar1] & 1) != 0);
          iVar4 = (int)uVar6 + 1;
LAB_00ffc428:
          local_60 = local_60 + (iVar4 + -1);
          _uStack_58 = CONCAT44((int)((ulong)param_1[0x4a] >> 0x20),1);
          FUN_00ff8ad0(param_1,0,&local_60,0,0);
        }
        return;
      }
    }
  }
  else {
    FUN_00fbc9d8(param_1,"parameters are not allowed in views");
  }
  FUN_00ff1740(lVar8,param_5,1);
  return;
}

