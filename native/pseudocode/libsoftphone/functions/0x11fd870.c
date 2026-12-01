// rea decompile_all
// name: FUN_011fd870
// address: 0x11fd870
// body: available
// range: 0x11fd870-0x11fd9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011fd870(uint *param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  uint3 uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  byte *local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int local_48 [2];
  byte *local_40;
  undefined8 uStack_38;
  int local_18 [2];
  
  if ((*(int *)(param_2 + 1) == 4) &&
     (*(long *)*param_2 == 0x500000002 && ((long *)*param_2)[1] == 0xf0000001d)) {
    local_58 = (byte *)param_2[4];
    uStack_50 = *(undefined4 *)(param_2 + 3);
    uStack_38 = CONCAT44(uStack_4c,uStack_50);
    local_48[0] = 0;
    local_40 = local_58;
    uVar4 = FUN_0104aa74(local_18,&local_40,&local_58);
    if (((uVar4 & 1) != 0) && (local_18[0] == 3)) {
      uStack_38 = CONCAT44(uStack_4c,uStack_50);
      local_40 = local_58;
      uVar4 = FUN_0104aca8(local_48,&local_40,&local_58);
      if ((((uVar4 & 1) != 0) && (1 < local_48[0])) && (*local_58 < 8)) {
        uVar6 = local_48[0] - 1;
        *param_1 = 0;
        bVar1 = local_58[1];
        uVar5 = (uint)bVar1;
        if (3 < uVar6) {
          uVar6 = 4;
        }
        *param_1 = (uint)bVar1;
        if (uVar6 != 1) {
          *param_1 = (uint)bVar1 << 8;
          bVar2 = local_58[2];
          uVar5 = (uint)CONCAT11(bVar1,bVar2);
          *param_1 = uVar5;
          if (uVar6 != 2) {
            *param_1 = uVar5 << 8;
            uVar3 = CONCAT21(CONCAT11(bVar1,bVar2),local_58[3]);
            uVar5 = (uint)uVar3;
            *param_1 = uVar5;
            if (uVar6 != 3) {
              *param_1 = uVar5 << 8;
              uVar5 = CONCAT31(uVar3,local_58[4]);
              *param_1 = uVar5;
            }
          }
        }
        *param_1 = uVar5 << (ulong)(uVar6 * -8 & 0x1f);
        *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 2);
        return 1;
      }
    }
  }
  return 0;
}

