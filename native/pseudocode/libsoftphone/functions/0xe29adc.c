// rea decompile_all
// name: FUN_00e29adc
// address: 0xe29adc
// body: available
// range: 0xe29adc-0xe29c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e29adc(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  char *local_40;
  undefined4 local_38;
  
  uVar2 = *(uint *)(param_1 + 0x914);
  iVar3 = (*(int *)(param_1 + 0x910) - uVar2) + 0x80;
  iVar8 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar8;
  if (iVar3 <= 0x80 - iVar8) {
    iVar1 = iVar3;
  }
  uVar7 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar7 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar7) {
      uVar2 = uVar7;
    }
    iVar8 = uVar7 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x918) = "scheduleHeaderCallbacks";
  lVar6 = *(long *)(param_1 + 0x588);
  *(uint *)(param_1 + 0x914) = uVar7 + 1;
  if ((lVar6 != 0) && (puVar4 = *(undefined8 **)(lVar6 + 0x28), puVar4 != (undefined8 *)0x0)) {
    (**(code **)*puVar4)(puVar4,lVar6,param_2);
  }
  if (*(int *)(param_1 + 0x560) != 0) {
    local_40 = "Headers";
    local_38 = 7;
    uVar2 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_40,0xffffffff);
    if (((int)uVar2 < 0) ||
       (lVar6 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar2 * 8), lVar6 == 0)) {
      lVar6 = FUN_0122c33c();
    }
    if (*(int *)(lVar6 + 0x18) != 0) {
      uVar9 = 0;
      do {
        iVar3 = FUN_00e432f8((long *)(param_1 + 0x558),
                             *(undefined8 *)(*(long *)(lVar6 + 0x10) + uVar9 * 8));
        if ((iVar3 != *(int *)(param_1 + 0x560)) &&
           (lVar5 = *(long *)(*(long *)(param_1 + 0x558) + (long)iVar3 * 0x10 + 8), lVar5 != 0)) {
          local_40 = *(char **)(*(long *)(lVar6 + 0x10) + uVar9 * 8);
          FUN_00e36c1c(lVar5,&local_40);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != *(uint *)(lVar6 + 0x18));
    }
  }
  return;
}

