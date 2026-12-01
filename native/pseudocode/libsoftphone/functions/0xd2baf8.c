// rea decompile_all
// name: FUN_00d2baf8
// address: 0xd2baf8
// body: available
// range: 0xd2baf8-0xd2bc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d2baf8(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  char *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  if (*param_2 == '\0') {
    pcVar1 = param_2 + 4;
    uStack_88._0_4_ = 0xd;
    local_38 = 0xd;
    local_90 = pcVar1;
    local_40 = param_1;
    uVar5 = FUN_0109c854(&local_90,&local_40);
    if ((uVar5 >> 7 & 1) != 0) {
      pcVar2 = param_2 + 0x38;
      uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
      local_38 = 0xd;
      local_90 = pcVar2;
      local_40 = param_1;
      uVar5 = FUN_0109c854(&local_90,&local_40);
      if ((uVar5 >> 7 & 1) != 0) {
        FUN_00d27ab0(param_1,pcVar2,pcVar2);
        uStack_88 = *(undefined8 *)(param_2 + 0xc);
        local_90 = *(char **)pcVar1;
        uStack_78 = *(undefined8 *)(param_2 + 0x1c);
        uStack_80 = *(undefined8 *)(param_2 + 0x14);
        uStack_68 = *(undefined8 *)(param_2 + 0x2c);
        local_70 = *(undefined8 *)(param_2 + 0x24);
        local_60 = *(undefined4 *)(param_2 + 0x34);
        FUN_00d27ab0(param_1,pcVar1,pcVar1);
        FUN_00d27fd4(pcVar1,param_1 + 0x34);
        local_38 = 0xd;
        local_48 = 0xd;
        local_50 = param_1;
        local_40 = pcVar1;
        uVar5 = FUN_0109c854(&local_40,&local_50);
        if ((uVar5 >> 7 & 1) == 0) {
          FUN_00d280c4(pcVar1,param_1);
        }
        FUN_00d27ab0(param_1,pcVar1,&local_90);
        FUN_00d27fd4(pcVar1,param_1 + 0x68);
        local_38 = 0xd;
        local_48 = 0xd;
        local_50 = param_1;
        local_40 = pcVar1;
        uVar5 = FUN_0109c854(&local_40,&local_50);
        if ((uVar5 >> 7 & 1) == 0) {
          FUN_00d280c4(pcVar1,param_1);
        }
        uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
        local_38 = 0xd;
        local_90 = pcVar2;
        local_40 = pcVar1;
        cVar4 = FUN_0109c854(&local_90,&local_40);
        return cVar4 == '\0';
      }
    }
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  return bVar3;
}

