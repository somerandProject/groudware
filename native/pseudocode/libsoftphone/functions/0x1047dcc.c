// rea decompile_all
// name: FUN_01047dcc
// address: 0x1047dcc
// body: available
// range: 0x1047dcc-0x10480b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1048064 to 0x10480b8 FUN_010480b8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10480b4 to 0x104842c FUN_0104842c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_01047dcc(long param_1,long *param_2,uint param_3,undefined4 param_4)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  
  plVar6 = param_2;
  do {
    lVar7 = plVar6[1];
    if ((lVar7 == 1) || (*plVar6 != 0)) {
      uVar5 = (ulong)*(byte *)(param_1 + 0x26);
      uVar3 = (uint)*(ushort *)(param_2[3] + 2);
      __dest = (void *)(param_2[3] + uVar5 * (long)(int)param_3 + 4);
      memmove(__dest,(void *)((long)__dest + uVar5),
              (long)(int)((((uVar3 & 0xff00) << 8 | uVar3 << 0x18) >> 0x10) + ~param_3) * uVar5);
      lVar7 = param_2[3];
      uVar3 = CONCAT11(*(undefined1 *)(lVar7 + 2),*(undefined1 *)(lVar7 + 3)) - 1;
      *(ushort *)(lVar7 + 2) = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8);
      *(undefined4 *)((long)param_2 + 0x14) = 1;
      if (*param_2 != 0) {
        iVar1 = 0;
        if (*(byte *)(param_1 + 0x26) != 0) {
          iVar1 = (*(int *)(param_1 + 0x20) + -4) / (int)(uint)*(byte *)(param_1 + 0x26);
        }
        if ((int)(((*(ushort *)(param_2[3] + 2) & 0xff00) << 8 |
                  (uint)*(ushort *)(param_2[3] + 2) << 0x18) >> 0x10) < iVar1 / 3) {
          uVar5 = FUN_010480b8(param_1,param_2,param_4);
          return uVar5;
        }
        uVar5 = FUN_0104842c(param_1,param_2);
        return uVar5;
      }
      uVar3 = 0;
      goto LAB_0104806c;
    }
    plVar8 = *(long **)(param_1 + 0x90);
    iVar1 = FUN_00fbb07c(plVar8,1);
    if (iVar1 == 0) {
      plVar4 = (long *)plVar8[0xd];
      if ((*(ushort *)(plVar4 + 1) & 0x2460) == 0) {
        *plVar4 = lVar7;
        *(undefined2 *)(plVar4 + 1) = 4;
      }
      else {
        FUN_00fdcfdc(plVar4,lVar7);
      }
      if (*(long *)(*plVar8 + 0x18) != 0) {
        (*DAT_0141bc70)();
      }
    }
    iVar1 = FUN_00fb8884(*(undefined8 *)(param_1 + 0x90));
    if (iVar1 == 100) {
      lVar7 = FUN_00fba388(*(undefined8 *)(param_1 + 0x90),0);
      if (param_2 != (long *)0x0) {
        plVar8 = param_2;
        do {
          if (plVar8[1] == lVar7) goto LAB_01047ee4;
          plVar8 = (long *)*plVar8;
        } while (plVar8 != (long *)0x0);
      }
      uVar2 = FUN_01044ecc(param_1,lVar7,0,plVar6);
      plVar8 = *(long **)(param_1 + 0x90);
    }
    else {
LAB_01047ee4:
      uVar2 = 0;
      plVar8 = *(long **)(param_1 + 0x90);
    }
    if (plVar8 != (long *)0x0) {
      if (*(long *)(*plVar8 + 0x18) != 0) {
        (*DAT_0141bc60)();
      }
      uVar3 = FUN_00fb7710(plVar8);
      lVar7 = *plVar8;
      plVar8[0x10] = 0xffffffff;
      *(undefined2 *)((long)plVar8 + 0x8a) = 0xff02;
      *(undefined4 *)((long)plVar8 + 0x44) = 0xbdf20da3;
      *(undefined4 *)(plVar8 + 0x12) = 0;
      *(undefined4 *)((long)plVar8 + 0x7c) = 1;
      *(undefined4 *)((long)plVar8 + 0x9c) = 0;
      plVar8[0x19] = 0;
      if ((uVar3 == 0xc0a) || (*(char *)(lVar7 + 0x51) != '\0')) {
        FUN_00fd8828();
        uVar3 = 7;
        lVar7 = *(long *)(*plVar8 + 0x18);
      }
      else {
        uVar3 = *(uint *)(lVar7 + 0x48) & uVar3;
        lVar7 = *(long *)(lVar7 + 0x18);
      }
      if (lVar7 != 0) {
        (*DAT_0141bc70)();
      }
      if (uVar3 != 0) goto LAB_0104806c;
    }
    uVar3 = uVar2;
    if (uVar2 != 0) goto LAB_0104806c;
    plVar6 = (long *)*plVar6;
  } while (plVar6 != (long *)0x0);
  uVar3 = 0x10b;
LAB_0104806c:
  return (ulong)uVar3;
}

