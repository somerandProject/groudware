// rea decompile_all
// name: FUN_00ff7bcc
// address: 0xff7bcc
// body: available
// range: 0xff7bcc-0xff7e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xff7e04 to 0xff4408 FUN_00ff4408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff7bcc(long *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  undefined4 uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = *param_1;
  if (((*(char *)(lVar10 + 0xa1) == '\0') && (*(char *)((long)param_1 + 499) == '\0')) &&
     (*(code **)(lVar10 + 0x180) != (code *)0x0)) {
    uVar3 = (**(code **)(lVar10 + 0x180))
                      (*(undefined8 *)(lVar10 + 0x188),0x16,"BEGIN",0,0,param_1[0x46]);
    if (uVar3 == 1) {
      uVar6 = 0x17;
      pcVar4 = "not authorized";
    }
    else {
      if ((uVar3 & 0xfffffffd) == 0) {
        if (uVar3 != 0) {
          return;
        }
        goto LAB_00ff7bfc;
      }
      uVar6 = 1;
      pcVar4 = "authorizer malfunction";
    }
    FUN_00fbc9d8(param_1,pcVar4);
    *(undefined4 *)(param_1 + 3) = uVar6;
    return;
  }
LAB_00ff7bfc:
  plVar7 = (long *)param_1[2];
  if (plVar7 == (long *)0x0) {
    lVar9 = *param_1;
    plVar7 = (long *)FUN_00fb9b4c(lVar9,0x128);
    if (plVar7 == (long *)0x0) {
      param_1[2] = 0;
      lVar9 = param_1[0x38];
    }
    else {
      lVar5 = *(long *)(lVar9 + 8);
      *plVar7 = lVar9;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x50) = plVar7;
      }
      plVar7[10] = 0;
      plVar7[0xb] = lVar5;
      *(long **)(lVar9 + 8) = plVar7;
      *(undefined4 *)((long)plVar7 + 0x44) = 0x26bceaa5;
      plVar7[6] = (long)param_1;
      param_1[2] = (long)plVar7;
      FUN_00ff4408(plVar7,0x9b,0,0,0);
      lVar9 = param_1[0x38];
    }
    if ((lVar9 == 0) && ((*(ushort *)(*param_1 + 0x4c) >> 3 & 1) == 0)) {
      *(undefined1 *)((long)param_1 + 0x23) = 1;
    }
    if (plVar7 == (long *)0x0) {
      return;
    }
  }
  if (param_2 != 7) {
    uVar6 = 1;
    if (param_2 == 9) {
      uVar6 = 2;
    }
    if (0 < *(int *)(lVar10 + 0x28)) {
      FUN_00ff4408(plVar7,4,0,uVar6,0);
      lVar9 = *(long *)(*(long *)(*plVar7 + 0x20) + 8);
      *(uint *)((long)plVar7 + 0x94) = *(uint *)((long)plVar7 + 0x94) | 1;
      if (*(char *)(lVar9 + 0x11) != '\0') {
        *(uint *)(plVar7 + 0x13) = *(uint *)(plVar7 + 0x13) | 1;
      }
      if (1 < *(int *)(lVar10 + 0x28)) {
        FUN_00ff4408(plVar7,4,1,uVar6,0);
        iVar1 = *(int *)(lVar10 + 0x28);
        *(uint *)((long)plVar7 + 0x94) = *(uint *)((long)plVar7 + 0x94) | 2;
        if (2 < iVar1) {
          uVar8 = 2;
          lVar9 = 0x48;
          do {
            FUN_00ff4408(plVar7,4,uVar8 & 0xffffffff,uVar6,0);
            uVar3 = 1 << (ulong)((uint)uVar8 & 0x1f);
            cVar2 = *(char *)(*(long *)(*(long *)(*plVar7 + 0x20) + lVar9) + 0x11);
            *(uint *)((long)plVar7 + 0x94) = *(uint *)((long)plVar7 + 0x94) | uVar3;
            if (cVar2 != '\0') {
              *(uint *)(plVar7 + 0x13) = *(uint *)(plVar7 + 0x13) | uVar3;
            }
            uVar8 = uVar8 + 1;
            lVar9 = lVar9 + 0x20;
          } while ((long)uVar8 < (long)*(int *)(lVar10 + 0x28));
        }
      }
    }
  }
  FUN_00ff4408(plVar7,3,0,0,0);
  return;
}

