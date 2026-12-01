// rea decompile_all
// name: FUN_0116c5fc
// address: 0x116c5fc
// body: available
// range: 0x116c5fc-0x116c7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0116c5fc(long param_1,ulong param_2,ulong param_3,ulong *param_4,undefined8 *param_5)

{
  int iVar1;
  ulong *puVar2;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined4 local_58;
  
  if (*(int *)(param_1 + 0x660) != 7) {
    local_90 = local_90 & 0xffffffff00000000;
    uStack_88 = FUN_0107e9fc(0);
    FUN_0109b820(&local_80);
    local_70 = (undefined1 *)((long)&uStack_68 + 4);
    uStack_78 = param_4[1];
    local_80 = *param_4;
    uStack_68 = 0;
    local_60 = "Remote Address: ";
    local_58 = 0x10;
                    /* try { // try from 0116c684 to 0116c68f has its CatchHandler @ 0116c804 */
    local_90 = param_2;
    uStack_88 = param_3;
    FUN_0121cc9c(&local_70,&local_60);
                    /* try { // try from 0116c694 to 0116c6bf has its CatchHandler @ 0116c808 */
    FUN_010a4efc(param_1 + 0x628,&local_70);
    iVar1 = *(int *)(param_1 + 0x670);
    if (iVar1 == *(int *)(param_1 + 0x674)) {
      FUN_00d236cc(param_1 + 0x668,(long)iVar1,0,&local_90);
    }
    else {
      puVar2 = (ulong *)(*(long *)(param_1 + 0x668) + (long)iVar1 * 0x30);
      puVar2[1] = uStack_88;
      *puVar2 = local_90;
      puVar2[3] = uStack_78;
      puVar2[2] = local_80;
      *(undefined4 *)(puVar2 + 5) = 0;
      *(undefined1 *)((long)puVar2 + 0x2c) = 0;
      puVar2[4] = (ulong)((long)puVar2 + 0x2c);
      FUN_0121c688(puVar2 + 4,&local_70);
      *(int *)(param_1 + 0x670) = *(int *)(param_1 + 0x670) + 1;
    }
    FUN_0121c4d4(&local_70);
    if (*(int *)(param_5 + 1) != 0) {
      local_90 = local_90 & 0xffffffff00000000;
      uStack_88 = FUN_0107e9fc(0);
      FUN_0109b820(&local_80);
      local_70 = (undefined1 *)((long)&uStack_68 + 4);
      uStack_78 = param_4[1];
      local_80 = *param_4;
      local_60 = (char *)*param_5;
      local_58 = *(undefined4 *)(param_5 + 1);
      uStack_68 = 0;
                    /* try { // try from 0116c75c to 0116c787 has its CatchHandler @ 0116c800 */
      local_90 = param_2;
      uStack_88 = param_3;
      FUN_0121cc9c(&local_70,&local_60);
      iVar1 = *(int *)(param_1 + 0x670);
      if (iVar1 == *(int *)(param_1 + 0x674)) {
        FUN_00d236cc(param_1 + 0x668,(long)iVar1,0,&local_90);
      }
      else {
        puVar2 = (ulong *)(*(long *)(param_1 + 0x668) + (long)iVar1 * 0x30);
        puVar2[1] = uStack_88;
        *puVar2 = local_90;
        puVar2[3] = uStack_78;
        puVar2[2] = local_80;
        *(undefined4 *)(puVar2 + 5) = 0;
        *(undefined1 *)((long)puVar2 + 0x2c) = 0;
        puVar2[4] = (ulong)((long)puVar2 + 0x2c);
        FUN_0121c688(puVar2 + 4,&local_70);
        *(int *)(param_1 + 0x670) = *(int *)(param_1 + 0x670) + 1;
      }
      FUN_0121c4d4(&local_70);
    }
    FUN_0116c820(param_1,7);
  }
  return;
}

