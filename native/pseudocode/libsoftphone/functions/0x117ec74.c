// rea decompile_all
// name: FUN_0117ec74
// address: 0x117ec74
// body: available
// range: 0x117ec74-0x117ede3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0117ec74(long param_1,long *param_2,uint param_3,uint5 *param_4)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  ulong local_68;
  undefined8 local_60;
  undefined1 local_58;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar3 = (**(code **)(*param_2 + 0x10))(param_2);
  uVar4 = FUN_0121d138(param_1,"0123456789abcdef"[(int)uVar3],1);
  FUN_0121d138(uVar4,0x2e,1);
  if (*(int *)((long)param_4 + 0xc) != 0) {
    iVar7 = 0;
    do {
      iVar2 = (**(code **)(*param_2 + 0x10))(param_2);
      if (iVar2 < 0) {
        cVar5 = '0';
      }
      else {
        cVar5 = "0123456789abcdef"[iVar2];
      }
      FUN_0121d138(param_1,cVar5,1);
      iVar7 = iVar7 + 1;
    } while (iVar7 != *(int *)((long)param_4 + 0xc));
  }
  uVar6 = 0x45;
  if (0x19 < (byte)param_4[2] - 0x41) {
    uVar6 = 0x65;
  }
  FUN_0121d138(param_1,uVar6,1);
  iVar2 = (int)(uVar3 >> 0x20);
  iVar7 = -iVar2;
  if (-1 < (long)uVar3) {
    iVar7 = iVar2;
  }
  local_68 = (ulong)*param_4;
  local_60 = 0x100000000;
  local_58 = 100;
  FUN_0117e07c(param_1,iVar7,uVar3 >> 0x3f);
  uStack_78 = *(undefined8 *)(param_4 + 1);
  local_80 = *(undefined8 *)param_4;
  iVar2 = *(int *)(param_1 + 8) - iVar1;
  local_70 = (undefined4)param_4[2];
  iVar7 = 0;
  if (iVar2 <= (int)param_4[1]) {
    iVar7 = (int)param_4[1] - iVar2;
  }
  FUN_0117e780(param_1,iVar1,iVar7,param_3 & 1,&local_80);
  return;
}

