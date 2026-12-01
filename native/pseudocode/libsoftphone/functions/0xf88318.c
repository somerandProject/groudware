// rea decompile_all
// name: FUN_00f88318
// address: 0xf88318
// body: available
// range: 0xf88318-0xf884bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00f88318(long param_1,uint param_2,int param_3,int param_4,undefined8 param_5,long param_6)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  long local_40;
  int local_38;
  
  if (param_4 == 0) {
    lVar2 = 0;
  }
  else {
    if (param_4 < 1) {
      if (param_4 < -0xf4627) {
        if (param_4 == -0xf4628) {
          puVar3 = (undefined8 *)(*(long *)(param_1 + 0x18) + 0x40);
        }
        else {
          plVar4 = (long *)**(long **)(param_1 + 0x20);
          puVar3 = &DAT_002fc400;
          if ((int)plVar4[1] != 0x16) {
            lVar2 = *plVar4;
            puVar3 = &DAT_002fc400;
            if (-param_4 + -0xf4628 <= (int)(uint)*(byte *)(lVar2 + 10)) {
              puVar3 = (undefined8 *)(lVar2 + (long)(-param_4 + -0xf4629) * 0x10 + 0x20);
            }
          }
        }
      }
      else {
        puVar3 = (undefined8 *)(*(long *)(param_1 + 0x10) + (long)param_4 * 0x10);
      }
    }
    else {
      puVar3 = (undefined8 *)(**(long **)(param_1 + 0x20) + (long)param_4 * 0x10);
      if (*(undefined8 **)(param_1 + 0x10) <= puVar3) {
        puVar3 = &DAT_002fc400;
      }
    }
    lVar2 = (long)puVar3 - *(long *)(param_1 + 0x38);
  }
  local_40 = *(long *)(param_1 + 0x10) + (long)(int)~param_2 * 0x10;
  if ((param_6 == 0) || (*(short *)(param_1 + 0xc4) != 0)) {
    local_38 = param_3;
    uVar1 = FUN_00f8f168(param_1,&LAB_00f884c0,&local_40,local_40 - *(long *)(param_1 + 0x38),lVar2)
    ;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x20);
    *(long *)(lVar5 + 0x20) = param_6;
    *(undefined8 *)(lVar5 + 0x30) = param_5;
    *(long *)(lVar5 + 0x38) = local_40 - *(long *)(param_1 + 0x38);
    *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(param_1 + 0xb0);
    *(long *)(param_1 + 0xb0) = lVar2;
    *(ushort *)(lVar5 + 0x42) =
         *(ushort *)(lVar5 + 0x42) & 0xfffe | (ushort)*(byte *)(param_1 + 0xcc) | 0x10;
    FUN_00f8f050(param_1,local_40,param_3);
    uVar1 = 0;
    *(ushort *)(lVar5 + 0x42) = *(ushort *)(lVar5 + 0x42) & 0xffef;
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(lVar5 + 0x28);
  }
  if (param_3 == -1) {
    if (*(ulong *)(*(long *)(param_1 + 0x20) + 8) < *(ulong *)(param_1 + 0x10)) {
      *(ulong *)(*(long *)(param_1 + 0x20) + 8) = *(ulong *)(param_1 + 0x10);
    }
  }
  return uVar1;
}

