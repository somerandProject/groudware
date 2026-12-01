// rea decompile_all
// name: FUN_00fe45bc
// address: 0xfe45bc
// body: available
// range: 0xfe45bc-0xfe46ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fe45bc(char *param_1,uint param_2,ulong *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  ulong uVar3;
  
  switch(param_2) {
  case 0:
  case 10:
  case 0xb:
    uVar2 = 1;
    uVar1 = 0;
    goto LAB_00fe46e0;
  case 1:
    uVar3 = (ulong)*param_1;
    uVar1 = 1;
    break;
  case 2:
    uVar3 = (ulong)CONCAT11(*param_1,param_1[1]);
    uVar1 = 2;
    break;
  case 3:
    uVar3 = (long)*param_1 << 0x10 | (ulong)(byte)param_1[1] << 8 | (ulong)(byte)param_1[2];
    uVar1 = 3;
    break;
  case 4:
    *param_3 = (long)*param_1 << 0x18 | (ulong)(byte)param_1[1] << 0x10 |
               (ulong)(byte)param_1[2] << 8 | (ulong)(byte)param_1[3];
    *(undefined2 *)(param_3 + 1) = 4;
    return 4;
  case 5:
    uVar3 = ((ulong)*(uint *)(param_1 + 2) << 0x20 & 0xff00ff00ff00ff00) >> 8 |
            ((ulong)*(uint *)(param_1 + 2) << 0x20 & 0xff00ff00ff00ff) << 8;
    uVar1 = 6;
    uVar2 = 4;
    *param_3 = ((uVar3 & 0xffff0000ffff0000) >> 0x10 | uVar3 << 0x10) >> 0x20 |
               (ulong)(uint)(int)CONCAT11(*param_1,param_1[1]) << 0x20;
    goto LAB_00fe46e0;
  case 6:
  case 7:
    FUN_00fe9f28();
    return 8;
  case 8:
  case 9:
    uVar1 = 0;
    uVar3 = (ulong)(param_2 - 8);
    break;
  default:
    uVar1 = param_2 - 0xc >> 1;
    param_3[2] = (ulong)param_1;
    uVar2 = *(undefined2 *)(&DAT_002da6ec + (ulong)(param_2 & 1) * 2);
    *(uint *)((long)param_3 + 0xc) = uVar1;
LAB_00fe46e0:
    *(undefined2 *)(param_3 + 1) = uVar2;
    return uVar1;
  }
  *param_3 = uVar3;
  *(undefined2 *)(param_3 + 1) = 4;
  return uVar1;
}

