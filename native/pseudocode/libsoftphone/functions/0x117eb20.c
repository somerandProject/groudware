// rea decompile_all
// name: FUN_0117eb20
// address: 0x117eb20
// body: available
// range: 0x117eb20-0x117ec73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0117eb20(long param_1,long *param_2,uint param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  char cVar7;
  uint uVar8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined *local_60;
  undefined4 local_58;
  
  iVar2 = *(int *)(param_1 + 8);
  lVar5 = (**(code **)(*param_2 + 0x10))(param_2);
  uVar8 = (uint)((ulong)lVar5 >> 0x20);
  if (lVar5 < 0) {
    local_58 = 2;
    local_60 = &DAT_0029dd32;
    uVar6 = FUN_0121d03c(param_1,&local_60);
    uVar3 = *(uint *)((long)param_4 + 0xc);
    if ((int)~uVar8 <= (int)uVar3) {
      uVar3 = ~uVar8;
    }
    FUN_0121d138(uVar6,0x30,uVar3);
  }
  if (-*(int *)((long)param_4 + 0xc) <= (int)uVar8) {
    do {
      if ((int)lVar5 < 0) {
        cVar7 = '0';
      }
      else {
        cVar7 = "0123456789abcdef"[(int)lVar5];
      }
      FUN_0121d138(param_1,cVar7,1);
      if ((int)((ulong)lVar5 >> 0x20) == 0) {
        FUN_0121d138(param_1,0x2e,1);
      }
      lVar5 = (**(code **)(*param_2 + 0x10))(param_2);
    } while (-*(int *)((long)param_4 + 0xc) <= (int)((ulong)lVar5 >> 0x20));
  }
  uStack_78 = param_4[1];
  local_80 = *param_4;
  iVar4 = *(int *)(param_1 + 8) - iVar2;
  local_70 = *(undefined4 *)(param_4 + 2);
  iVar1 = 0;
  if (iVar4 <= *(int *)(param_4 + 1)) {
    iVar1 = *(int *)(param_4 + 1) - iVar4;
  }
  FUN_0117e780(param_1,iVar2,iVar1,param_3 & 1,&local_80);
  return;
}

