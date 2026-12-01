// rea decompile_all
// name: FUN_00cf7880
// address: 0xcf7880
// body: available
// range: 0xcf7880-0xcf7a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf7880(undefined8 param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined1 local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  int local_68;
  long local_60;
  long lStack_58;
  long local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 uStack_28;
  
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  plVar2 = (long *)FUN_01223c54(&local_b8);
  local_30 = (undefined1 *)((long)&uStack_28 + 4);
  local_90 = plVar2[2];
  uStack_38 = uStack_78;
  local_40 = local_80;
  lStack_98 = plVar2[1];
  local_a0 = *plVar2;
  uStack_28 = 0;
                    /* try { // try from 00cf78dc to 00cf78ff has its CatchHandler @ 00cf7a30 */
  local_60 = local_a0;
  lStack_58 = lStack_98;
  local_50 = local_90;
  uVar3 = FUN_01223d98(&local_30,&local_40,&local_60);
  FUN_0121c350(&local_70,uVar3,0,0x7fffffff);
  FUN_0121c4d4(&local_30);
  puVar1 = &DAT_002bc31a;
  if (local_70 != (undefined4 *)0x0) {
    puVar1 = local_70;
  }
  iVar4 = local_68 + -0xc;
  if (local_68 < 0xc) {
LAB_00cf792c:
    iVar4 = local_68;
  }
  else {
    uVar6 = 0xc;
    do {
      uVar9 = (long)(int)uVar6 - 1;
      if (*(char *)((long)puVar1 + (long)(int)uVar9 + (long)iVar4) !=
          "ResourceLists::Storage::xcapResourceListsShutdown"[(long)(int)uVar6 + 0x31]) {
        if (iVar4 == 0) goto LAB_00cf792c;
        iVar4 = iVar4 + -1;
        uVar9 = 0xc;
      }
      uVar6 = uVar9 & 0xffffffff;
    } while ((int)uVar9 != 0);
  }
  uVar6 = (long)local_68 - (long)iVar4;
  local_60 = (long)puVar1 + (long)iVar4;
  iVar4 = (int)uVar6;
  if (iVar4 != 0) {
    lVar7 = uVar6 - 0xc;
    local_60 = local_60 + 0xc;
    if (0xd < iVar4) {
      uVar6 = 0;
      uVar9 = 2;
      do {
        uVar8 = (long)(int)uVar9 - 1;
        iVar5 = (int)uVar6;
        if (*(char *)(local_60 + (long)(int)uVar8 + (long)iVar5) !=
            "ResourceLists::Storage::xcapResourceListsStateChanged"[(long)(int)uVar9 + 0x35]) {
          if (iVar5 == iVar4 + -0xe) goto LAB_00cf79f0;
          uVar6 = (ulong)(iVar5 + 1);
          uVar8 = 2;
        }
        uVar9 = uVar8 & 0xffffffff;
      } while ((int)uVar8 != 0);
      if ((int)uVar6 != (int)lVar7) goto LAB_00cf79f8;
    }
LAB_00cf79f0:
    uVar6 = 0;
    local_60 = local_60 + lVar7;
  }
LAB_00cf79f8:
  lStack_58 = CONCAT44(lStack_58._4_4_,(int)uVar6);
                    /* try { // try from 00cf7a00 to 00cf7a0b has its CatchHandler @ 00cf7a24 */
  FUN_0121c414(param_1,&local_60);
  FUN_0121c4d4(&local_70);
  return;
}

