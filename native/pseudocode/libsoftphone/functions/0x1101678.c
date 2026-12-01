// rea decompile_all
// name: FUN_01101678
// address: 0x1101678
// body: available
// range: 0x1101678-0x11018bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_01101678(uint *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  char *local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  char *local_90;
  undefined8 uStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uStack_98 = 8;
  local_a0 = "0x%{08X}";
  uStack_78 = CONCAT44(uStack_94,8);
  local_60 = (char *)0x0;
  uStack_58 = 0;
  local_70 = (undefined1 *)0x0;
  uStack_68 = 0;
  local_80 = "0x%{08X}";
  FUN_0117da1c(&local_60,&local_70,&local_a0,&local_80);
  uStack_88 = CONCAT44(uStack_54,uStack_58);
  local_90 = local_60;
  FUN_0117db64(param_2,&local_90);
  uStack_48 = uStack_68;
  uStack_44 = uStack_64;
  local_50 = local_70;
  FUN_0117e344(param_2,*param_1,0,4,&local_50);
  FUN_0117dc58(param_2,&local_a0);
  uVar1 = *param_1;
  iVar2 = *(int *)(param_2 + 8);
  if ((uVar1 & 1) != 0) {
    local_50 = &DAT_002c6263;
    uStack_48 = 1;
    FUN_0121d03c(param_2,&local_50);
    uStack_58 = 0x10;
    local_60 = "read_would_block";
    FUN_0121d03c(param_2,&local_60);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    uStack_48 = 1;
    local_50 = &DAT_002c6263;
    if (*(int *)(param_2 + 8) != iVar2) {
      local_50 = &DAT_0028a274;
    }
    FUN_0121d03c(param_2,&local_50);
    uStack_58 = 0x11;
    local_60 = "write_would_block";
    FUN_0121d03c(param_2,&local_60);
  }
  if ((uVar1 >> 5 & 1) != 0) {
    uStack_48 = 1;
    local_50 = &DAT_002c6263;
    if (*(int *)(param_2 + 8) != iVar2) {
      local_50 = &DAT_0028a274;
    }
    FUN_0121d03c(param_2,&local_50);
    uStack_58 = 0x14;
    local_60 = "posted_flags_changed";
    FUN_0121d03c(param_2,&local_60);
  }
  if ((uVar1 >> 6 & 1) != 0) {
    uStack_48 = 1;
    local_50 = &DAT_002c6263;
    if (*(int *)(param_2 + 8) != iVar2) {
      local_50 = &DAT_0028a274;
    }
    FUN_0121d03c(param_2,&local_50);
    uStack_58 = 5;
    local_60 = "error";
    FUN_0121d03c(param_2,&local_60);
  }
  if (0x7f < uVar1) {
    _uStack_48 = CONCAT44(uStack_44,1);
    local_50 = &DAT_002c6263;
    if (*(int *)(param_2 + 8) != iVar2) {
      local_50 = &DAT_0028a274;
    }
    FUN_0121d03c(param_2,&local_50);
    uStack_58 = 0xc;
    local_60 = "custom_flags";
    FUN_0121d03c(param_2,&local_60);
  }
  return param_2;
}

