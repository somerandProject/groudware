// rea decompile_all
// name: FUN_0102e2f4
// address: 0x102e2f4
// body: available
// range: 0x102e2f4-0x102e447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102e2f4(long *param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined2 local_68 [2];
  undefined4 local_64;
  undefined8 local_60;
  
  lVar6 = *param_1;
  if (param_2[0xd] == 0) {
    uVar7 = 0xfff0bdc0;
  }
  else {
    uVar1 = *(uint *)(lVar6 + 0x28);
    if ((int)uVar1 < 1) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      plVar5 = (long *)(*(long *)(lVar6 + 0x20) + 0x18);
      do {
        if (*plVar5 == param_2[0xd]) goto LAB_0102e374;
        uVar7 = uVar7 + 1;
        plVar5 = plVar5 + 4;
      } while (uVar1 != uVar7);
      uVar7 = (ulong)uVar1;
    }
  }
LAB_0102e374:
  uVar2 = FUN_01010eac(lVar6,param_3,0,0);
  lVar3 = FUN_00ffe364(lVar6,0,0,0);
  if (lVar3 != 0) {
    uVar4 = FUN_00fb9830(lVar6,*param_2);
    *(undefined8 *)(lVar3 + 0x18) = uVar4;
    uVar4 = FUN_00fb9830(lVar6,*(undefined8 *)
                                (*(long *)(lVar6 + 0x20) +
                                (-(uVar7 >> 0x1f & 1) & 0xffffffe000000000 |
                                (uVar7 & 0xffffffff) << 5)));
    *(undefined8 *)(lVar3 + 0x10) = uVar4;
  }
  uVar2 = FUN_00ffde18(param_1,0,lVar3,uVar2,0,0,0,0,0,0);
  local_60 = 0;
  local_68[0] = 0xc;
  local_64 = param_4;
  FUN_00ffc494(param_1,uVar2,local_68);
  FUN_00ff1740(lVar6,uVar2,1);
  return;
}

