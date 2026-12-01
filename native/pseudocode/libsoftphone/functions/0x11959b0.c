// rea decompile_all
// name: FUN_011959b0
// address: 0x11959b0
// body: available
// range: 0x11959b0-0x1195b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_011959b0(long param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 local_50;
  int local_48;
  undefined8 local_40;
  int local_38;
  char local_18 [8];
  
  cVar5 = FUN_011a1cdc(param_2,*param_3);
  if ((cVar5 == '\x0e') && (*param_3 + 1 == *param_2)) {
    uVar10 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
    lVar9 = uVar10 + (long)*param_3 * 0x20;
    local_50 = *(undefined8 *)(lVar9 + 0x10);
    local_48 = *(int *)(lVar9 + 0x18);
    local_18[0] = -1;
    local_40 = local_50;
    local_38 = local_48;
    uVar8 = FUN_01199e18(local_18,&local_40,&local_50);
    if (((((uVar8 & 1) != 0) && (local_18[0] == '\x0e')) && (2 < local_48)) &&
       (((iVar6 = FUN_0104a4d4(&local_50,0,3), iVar6 == 0 && (2 < local_48)) && (local_48 == 3)))) {
      lVar9 = *(long *)(param_1 + 0x6d0);
      iVar6 = *(int *)(lVar9 + 0x28);
      puVar1 = (undefined4 *)(uVar10 + (long)*param_3 * 0x20);
      if (iVar6 == *(int *)(lVar9 + 0x2c)) {
        FUN_0118a52c(lVar9 + 0x20,(long)iVar6,0);
      }
      else {
        puVar2 = (undefined4 *)(*(long *)(lVar9 + 0x20) + (long)iVar6 * 0x20);
        *puVar2 = *puVar1;
        puVar2[2] = puVar1[2];
        uVar4 = *(undefined1 *)(puVar1 + 3);
        *(undefined8 *)(puVar2 + 4) = 0;
        *(undefined8 *)(puVar2 + 6) = 0;
        *(undefined1 *)(puVar2 + 3) = uVar4;
        *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(puVar1 + 4);
        *(undefined8 *)(puVar1 + 4) = 0;
        puVar2[6] = puVar1[6];
        puVar1[6] = 0;
        uVar3 = puVar2[7];
        puVar2[7] = puVar1[7];
        puVar1[7] = uVar3;
        *(int *)(lVar9 + 0x28) = *(int *)(lVar9 + 0x28) + 1;
      }
      uVar7 = 0xff;
      iVar6 = 0xff;
      *param_3 = *param_3 + 1;
      goto LAB_01195ab8;
    }
    iVar6 = 0x32;
  }
  else {
    iVar6 = 0x50;
  }
  uVar7 = 2;
LAB_01195ab8:
  return uVar7 | iVar6 << 8;
}

