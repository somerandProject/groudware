// rea decompile_all
// name: FUN_01166788
// address: 0x1166788
// body: available
// range: 0x1166788-0x1166913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01166788(long *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong unaff_x21;
  undefined *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined6 local_64;
  undefined2 uStack_5e;
  undefined6 uStack_5c;
  ulong local_50;
  int local_48;
  
  iVar3 = (int)((ulong)param_4 >> 0x20);
  lVar1 = (long)(int)param_4 + 4;
  if (iVar3 == 8) {
    lVar4 = CONCAT44(8,(int)param_4) << 0x20;
    lVar5 = *param_1;
    unaff_x21 = (ulong)*(byte *)(lVar5 + (lVar4 + 0x800000000 >> 0x20)) << 0x18 |
                (ulong)((uint)*(byte *)(lVar5 + lVar1) << 0x18 |
                        (uint)*(byte *)(lVar5 + (lVar4 + 0x500000000 >> 0x20)) << 0x10 |
                        (uint)*(byte *)(lVar5 + (lVar4 + 0x600000000 >> 0x20)) << 8 |
                       (uint)*(byte *)(lVar5 + (lVar4 + 0x700000000 >> 0x20))) << 0x20 |
                (ulong)*(byte *)(lVar5 + (lVar4 + 0x900000000 >> 0x20)) << 0x10 |
                (ulong)*(byte *)(lVar5 + (lVar4 + 0xa00000000 >> 0x20)) << 8 |
                (ulong)*(byte *)(lVar5 + (lVar4 + 0xb00000000 >> 0x20));
  }
  uStack_78 = param_3[1];
  local_80 = *param_3;
  uVar2 = FUN_0121d03c(param_2,&local_80);
  local_88 = 2;
  local_90 = &DAT_002a204e;
  FUN_0121d03c(uVar2,&local_90);
  if (iVar3 == 8) {
    local_64 = 0;
    local_70._4_4_ = 0;
    uStack_68 = 0;
    uStack_5e = 0;
    uStack_5c = 0;
    local_70._0_4_ = 1;
    FUN_0104fb8c(&local_70,unaff_x21);
    local_48 = (int)local_70 + -1;
    local_50 = (ulong)&local_70 | 4;
    FUN_0121d03c(param_2,&local_50);
  }
  else {
    local_70 = *param_1 + (long)(int)lVar1;
    FUN_0108dfb0(param_2,&local_70,0);
  }
  return;
}

