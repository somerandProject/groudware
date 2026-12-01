// rea decompile_all
// name: FUN_00ee1d28
// address: 0xee1d28
// body: available
// range: 0xee1d28-0xee1e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee1d28(long *param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = *(uint *)(param_1 + 4);
  iVar5 = 1 << (ulong)(param_4 & 0x1f);
  uVar3 = uVar2 >> (ulong)(param_4 & 0x1f);
  if (param_2 == 0) {
    uVar3 = uVar2 - uVar3 * (iVar5 - param_3);
    *(uint *)(param_1 + 4) = uVar3;
  }
  else {
    *(uint *)((long)param_1 + 0x24) =
         (uVar2 - uVar3 * (iVar5 - param_2)) + *(int *)((long)param_1 + 0x24);
    uVar3 = uVar3 * (param_3 - param_2);
    *(uint *)(param_1 + 4) = uVar3;
  }
  if (uVar3 < 0x800001) {
    uVar2 = *(uint *)((long)param_1 + 0x24);
    do {
      if (uVar2 >> 0x17 == 0xff) {
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
      }
      else {
        cVar1 = -(char)((int)uVar2 >> 0x1f);
        if (-1 < *(int *)((long)param_1 + 0x2c)) {
          uVar3 = *(uint *)((long)param_1 + 0x1c);
          if (*(int *)((long)param_1 + 0xc) + uVar3 < *(uint *)(param_1 + 1)) {
            uVar4 = 0;
            *(uint *)((long)param_1 + 0x1c) = uVar3 + 1;
            *(char *)(*param_1 + (ulong)uVar3) = (char)*(int *)((long)param_1 + 0x2c) + cVar1;
          }
          else {
            uVar4 = 0xffffffff;
          }
          *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar4;
        }
        iVar5 = (int)param_1[5];
        if (iVar5 != 0) {
          do {
            uVar3 = *(uint *)((long)param_1 + 0x1c);
            if (*(int *)((long)param_1 + 0xc) + uVar3 < *(uint *)(param_1 + 1)) {
              *(uint *)((long)param_1 + 0x1c) = uVar3 + 1;
              *(char *)(*param_1 + (ulong)uVar3) = cVar1 + -1;
              iVar5 = (int)param_1[5];
              uVar3 = 0;
            }
            else {
              uVar3 = 0xffffffff;
            }
            iVar5 = iVar5 + -1;
            *(int *)(param_1 + 5) = iVar5;
            *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar3;
          } while (iVar5 != 0);
        }
        uVar4 = uVar2 >> 0x17;
        uVar3 = *(uint *)(param_1 + 4);
        uVar2 = *(uint *)((long)param_1 + 0x24);
        *(uint *)((long)param_1 + 0x2c) = uVar4 & 0xff;
      }
      uVar3 = uVar3 << 8;
      uVar2 = (uVar2 & 0x7fffff) << 8;
      *(uint *)(param_1 + 4) = uVar3;
      *(uint *)((long)param_1 + 0x24) = uVar2;
      *(int *)(param_1 + 3) = (int)param_1[3] + 8;
    } while (uVar3 < 0x800001);
  }
  return;
}

