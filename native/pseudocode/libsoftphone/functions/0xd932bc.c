// rea decompile_all
// name: FUN_00d932bc
// address: 0xd932bc
// body: available
// range: 0xd932bc-0xd93403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d932bc(long param_1,undefined8 param_2,uint param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar2 = *(uint *)(param_1 + 0x40);
  plVar1 = (long *)(param_1 + 0x38);
  lVar8 = (long)(int)uVar2;
  if ((int)uVar2 < 1) {
    uVar5 = 0;
    if (uVar2 != 0) goto LAB_00d93348;
  }
  else {
    uVar5 = 0;
    uVar7 = uVar2;
    do {
      uVar3 = uVar7 >> 1;
      if (*(uint *)(*plVar1 + (long)(int)(uVar3 + uVar5) * 0x90) < param_3) {
        uVar5 = uVar3 + uVar5 + 1;
        uVar3 = uVar7 + ~uVar3;
      }
      uVar7 = uVar3;
    } while (0 < (int)uVar3);
    if (uVar5 != uVar2) {
LAB_00d93348:
      lVar8 = (long)(int)uVar5;
      lVar6 = *plVar1;
      if (*(uint *)(lVar6 + (long)(int)uVar5 * 0x90) == param_3) goto LAB_00d933a4;
    }
  }
  local_48 = 0;
  local_d0 = CONCAT44(local_d0._4_4_,param_3);
  uStack_50 = 0;
  local_58 = 0;
  uStack_60 = 0;
  local_68 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  FUN_00d94f00(plVar1,uVar5,0,&local_d0);
  lVar6 = *plVar1;
LAB_00d933a4:
  local_d0 = 0;
  lVar8 = lVar6 + lVar8 * 0x90 + 8;
  iVar4 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                    (*(long **)(param_1 + 0x10),&local_d0,param_2,param_3,lVar8);
  if (iVar4 == 0) {
    FUN_00d92f08(lVar8,local_d0);
  }
  return iVar4;
}

