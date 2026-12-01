// rea decompile_all
// name: FUN_0107e0e8
// address: 0x107e0e8
// body: available
// range: 0x107e0e8-0x107e22b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107e0e8(long param_1,long param_2)

{
  undefined1 *puVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined4 local_68;
  long local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined4 local_48;
  
  local_50 = (undefined1 *)&local_80;
  puVar10 = &local_80;
  lVar3 = param_2 + 0xf;
  if (-1 < param_2) {
    lVar3 = param_2;
  }
  uVar9 = param_2 % 0x10;
  local_48 = 0x10;
  local_80 = 0;
  uStack_78 = 0;
  FUN_0104a744(&local_50,8,lVar3 >> 4,8);
  local_58 = 0x10;
  local_48 = 0x10;
  local_60 = param_1;
  local_50 = (undefined1 *)&local_80;
  FUN_0070e68c(&local_60,&local_50);
  if ((uVar9 != 0) && ((int)uVar9 != 0)) {
    puVar1 = (undefined1 *)(param_1 + 0x10);
    iVar11 = *(int *)(param_1 + 0x28);
    do {
      if (iVar11 == 0) {
        iVar11 = 0x10;
        local_48 = 0x10;
        local_58 = 0x10;
        local_60 = param_1;
        local_50 = puVar1;
        FUN_01049fac(param_1 + 0x30,&local_50,&local_60);
        local_68 = 0x10;
        local_70 = param_1;
        FUN_0104a9f4(&local_70);
        *(undefined4 *)(param_1 + 0x28) = 0x10;
        *(undefined1 **)(param_1 + 0x20) = puVar1;
        puVar4 = puVar1;
      }
      else {
        puVar4 = *(undefined1 **)(param_1 + 0x20);
      }
      iVar8 = (int)uVar9;
      iVar2 = iVar11;
      if (iVar8 <= iVar11) {
        iVar2 = iVar8;
      }
      pbVar5 = puVar4 + iVar2;
      pbVar6 = (byte *)((long)puVar10 + (long)iVar2);
      iVar7 = iVar2;
      do {
        pbVar6 = pbVar6 + -1;
        pbVar5 = pbVar5 + -1;
        iVar7 = iVar7 + -1;
        *pbVar6 = *pbVar6 ^ *pbVar5;
      } while (iVar7 != 0);
      iVar11 = iVar11 - iVar2;
      uVar9 = (ulong)(uint)(iVar8 - iVar2);
      puVar10 = (undefined8 *)((long)puVar10 + (long)iVar2);
      *(int *)(param_1 + 0x28) = iVar11;
      *(undefined1 **)(param_1 + 0x20) = puVar4 + iVar2;
    } while (iVar8 - iVar2 != 0);
  }
  return;
}

