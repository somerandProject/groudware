// rea decompile_all
// name: FUN_00978b60
// address: 0x978b60
// body: available
// range: 0x978b60-0x978d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00978b60(ulong param_1,ulong param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 local_50;
  int local_48;
  undefined8 local_40;
  int local_38;
  undefined4 uStack_34;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar6 = (ulong)param_3;
      lVar5 = param_1 + 0x10;
      do {
        FUN_0121cbc8(lVar5 + -0x10,param_2,0,0x7fffffff);
        iVar2 = *(int *)(param_2 + 0x18);
        local_40 = *(undefined8 *)(param_2 + 0x10);
        if (*(int *)(lVar5 + 8) < iVar2) {
          if (*(int *)(lVar5 + 0xc) < iVar2) {
            _local_38 = CONCAT44(uStack_34,iVar2);
            FUN_00978f5c(lVar5,&local_40);
          }
          else {
            _local_38 = CONCAT44(uStack_34,iVar2);
            FUN_00978e40(lVar5,&local_40);
          }
        }
        else {
          _local_38 = CONCAT44(uStack_34,iVar2);
          FUN_00978d18(lVar5,&local_40);
        }
        lVar5 = lVar5 + 0x20;
        param_2 = param_2 + 0x20;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      uVar6 = (ulong)param_3;
      uVar7 = -(ulong)(param_3 >> 0x1f) & 0xffffffe000000000 | uVar6 << 5;
      do {
        lVar5 = param_1 + uVar7;
        lVar1 = param_2 + uVar7;
        FUN_0121cbc8(lVar5 + -0x20,lVar1 + -0x20,0,0x7fffffff);
        local_48 = *(int *)(lVar1 + -8);
        lVar4 = lVar5 + -0x10;
        local_50 = *(undefined8 *)(lVar1 + -0x10);
        if (*(int *)(lVar5 + -8) < local_48) {
          if (*(int *)(lVar5 + -4) < local_48) {
            FUN_00978f5c(lVar4,&local_50);
          }
          else {
            FUN_00978e40(lVar4,&local_50);
          }
        }
        else {
          FUN_00978d18(lVar4,&local_50);
        }
        uVar3 = (int)uVar6 - 1;
        uVar6 = (ulong)uVar3;
        param_1 = param_1 - 0x20;
        param_2 = param_2 - 0x20;
      } while (uVar3 != 0);
    }
    return;
  }
  return;
}

