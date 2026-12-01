// rea decompile_all
// name: FUN_0103a064
// address: 0x103a064
// body: available
// range: 0x103a064-0x103a1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103a190 to 0xfdc578 FUN_00fdc578 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0103a064(long *param_1,undefined8 param_2,long *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar6 = (undefined8 *)*param_3;
  if ((*(ushort *)(param_1[2] + 8) >> 0xd & 1) == 0) {
    puVar4 = (undefined8 *)FUN_00fb9968(param_1,0x38);
  }
  else {
    puVar4 = *(undefined8 **)(param_1[2] + 0x10);
  }
  if (puVar4 == (undefined8 *)0x0) {
    return;
  }
  if ((0xaaaaaaaaUL >> (*(ushort *)(*param_3 + 8) & 0x1f) & 1) == 0) {
    if (*(short *)(puVar4 + 1) == 0) {
      puVar4[5] = *(undefined8 *)(*param_1 + 0x28);
    }
    else {
      lVar7 = *(long *)(param_1[1] + 8);
      iVar3 = FUN_00fe42e0(puVar4,puVar6,
                           *(undefined8 *)
                            (*(long *)(param_1[3] + 8) + (long)(int)param_1[4] * 0x18 + -8));
      if (((lVar7 == 0) || (-1 < iVar3)) && ((lVar7 != 0 || (iVar3 < 1)))) goto LAB_0103a130;
      if ((*(ushort *)(puVar4 + 1) & 0x2460) != 0) {
        FUN_00fdb73c(puVar4);
      }
    }
    uVar8 = *puVar6;
    uVar5 = puVar6[2];
    puVar4[1] = puVar6[1];
    *puVar4 = uVar8;
    uVar2 = *(ushort *)(puVar4 + 1);
    puVar4[2] = uVar5;
    uVar1 = uVar2 & 0xfbff;
    *(ushort *)(puVar4 + 1) = uVar1;
    if (((uVar2 & 0x12) != 0) && ((*(ushort *)(puVar6 + 1) >> 0xb & 1) == 0)) {
      *(ushort *)(puVar4 + 1) = uVar1 | 0x1000;
      FUN_00fdc578(puVar4);
      return;
    }
  }
  else {
    if (*(short *)(puVar4 + 1) == 0) {
      return;
    }
LAB_0103a130:
    *(undefined1 *)(param_1 + 5) = 1;
  }
  return;
}

