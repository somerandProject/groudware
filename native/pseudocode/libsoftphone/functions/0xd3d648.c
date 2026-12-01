// rea decompile_all
// name: FUN_00d3d648
// address: 0xd3d648
// body: available
// range: 0xd3d648-0xd3d74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d3d648(long param_1,undefined8 *param_2,uint param_3)

{
  undefined4 *__s2;
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  undefined4 local_58;
  uint local_38 [2];
  
  uStack_68 = param_2[1];
  local_70 = *param_2;
  uVar1 = FUN_00d4acd8(param_1,&local_70,param_3);
  uVar3 = (ulong)uVar1;
  if ((uVar1 == *(uint *)(param_1 + 0x138)) && (uVar1 != 0)) {
    uVar4 = 0;
    do {
      iVar2 = *(int *)(param_2 + 1);
      puVar5 = *(undefined8 **)(*(long *)(param_1 + 0x130) + uVar4 * 8);
      __s2 = &DAT_002bc31a;
      if ((undefined4 *)*puVar5 != (undefined4 *)0x0) {
        __s2 = (undefined4 *)*puVar5;
      }
      if ((iVar2 == *(int *)(puVar5 + 1)) &&
         ((iVar2 == 0 || (iVar2 = memcmp((void *)*param_2,__s2,(long)iVar2), iVar2 == 0)))) {
        local_58 = *(undefined4 *)(puVar5 + 7);
        local_38[0] = 0;
        local_60 = &DAT_002bc31a;
        if ((undefined4 *)puVar5[6] != (undefined4 *)0x0) {
          local_60 = (undefined4 *)puVar5[6];
        }
        uVar3 = FUN_00d3ec20(local_38,&local_60);
        if (((uVar3 & 1) != 0) && ((local_38[0] & param_3) == local_38[0])) break;
        uVar3 = (ulong)*(uint *)(param_1 + 0x138);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != uVar3);
    uVar3 = uVar4 & 0xffffffff;
  }
  return uVar3;
}

