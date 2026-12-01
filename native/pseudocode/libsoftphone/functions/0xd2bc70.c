// rea decompile_all
// name: FUN_00d2bc70
// address: 0xd2bc70
// body: available
// range: 0xd2bc70-0xd2be5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d2bc70(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  if (*param_2 == '\0') {
    pcVar1 = param_2 + 4;
    uStack_a8._0_4_ = 0x11;
    local_48 = 0x11;
    local_b0 = pcVar1;
    local_50 = param_1;
    uVar6 = FUN_0109c854(&local_b0,&local_50);
    if ((uVar6 >> 7 & 1) != 0) {
      pcVar2 = param_2 + 0x48;
      uStack_a8 = CONCAT44(uStack_a8._4_4_,0x11);
      local_48 = 0x11;
      local_b0 = pcVar2;
      local_50 = param_1;
      uVar6 = FUN_0109c854(&local_b0,&local_50);
      if ((uVar6 >> 7 & 1) != 0) {
        FUN_00d29910(param_1,pcVar2,pcVar2);
        uStack_88 = *(undefined8 *)(param_2 + 0x2c);
        local_90 = *(undefined8 *)(param_2 + 0x24);
        uStack_78 = *(undefined8 *)(param_2 + 0x3c);
        uStack_80 = *(undefined8 *)(param_2 + 0x34);
        local_70 = *(undefined4 *)(param_2 + 0x44);
        uStack_a8 = *(undefined8 *)(param_2 + 0xc);
        local_b0 = *(char **)pcVar1;
        uStack_98 = *(undefined8 *)(param_2 + 0x1c);
        uStack_a0 = *(undefined8 *)(param_2 + 0x14);
        FUN_00d29910(param_1,pcVar1,pcVar1);
        FUN_00d29e90(pcVar1,param_1 + 0x44);
        local_48 = 0x11;
        local_58 = 0x11;
        local_60 = param_1;
        local_50 = pcVar1;
        uVar6 = FUN_0109c854(&local_50,&local_60);
        if ((uVar6 >> 7 & 1) == 0) {
          lVar8 = 0;
          lVar7 = 0;
          do {
            uVar3 = (lVar8 - (ulong)*(uint *)(param_1 + lVar7 + 0x40)) +
                    (ulong)*(uint *)(param_2 + lVar7 + 0x44) + 0x100000000;
            *(int *)(param_2 + lVar7 + 0x44) = (int)uVar3;
            lVar8 = -(ulong)(uVar3 >> 0x20 == 0);
            bVar4 = lVar7 != -0x40;
            lVar7 = lVar7 + -4;
          } while (bVar4);
        }
        FUN_00d29910(param_1,pcVar1,&local_b0);
        FUN_00d29e90(pcVar1,param_1 + 0x88);
        local_48 = 0x11;
        local_58 = 0x11;
        local_60 = param_1;
        local_50 = pcVar1;
        uVar6 = FUN_0109c854(&local_50,&local_60);
        if ((uVar6 >> 7 & 1) == 0) {
          lVar8 = 0;
          lVar7 = 0;
          do {
            uVar3 = (lVar8 - (ulong)*(uint *)(param_1 + lVar7 + 0x40)) +
                    (ulong)*(uint *)(param_2 + lVar7 + 0x44) + 0x100000000;
            *(int *)(param_2 + lVar7 + 0x44) = (int)uVar3;
            lVar8 = -(ulong)(uVar3 >> 0x20 == 0);
            bVar4 = lVar7 != -0x40;
            lVar7 = lVar7 + -4;
          } while (bVar4);
        }
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x11);
        local_48 = 0x11;
        local_b0 = pcVar2;
        local_50 = pcVar1;
        cVar5 = FUN_0109c854(&local_b0,&local_50);
        return cVar5 == '\0';
      }
    }
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  return bVar4;
}

