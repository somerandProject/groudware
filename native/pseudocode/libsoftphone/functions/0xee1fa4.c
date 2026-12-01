// rea decompile_all
// name: FUN_00ee1fa4
// address: 0xee1fa4
// body: available
// range: 0xee1fa4-0xee20fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee1fa4(long *param_1,int param_2,long param_3,uint param_4)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar3 = *(uint *)(param_1 + 4);
  uVar4 = uVar3 >> (ulong)(param_4 & 0x1f);
  if (param_2 < 1) {
    uVar4 = uVar3 - uVar4 * *(byte *)(param_3 + param_2);
    *(uint *)(param_1 + 4) = uVar4;
  }
  else {
    pbVar1 = (byte *)(param_3 + param_2);
    *(uint *)((long)param_1 + 0x24) = (*(int *)((long)param_1 + 0x24) + uVar3) - uVar4 * pbVar1[-1];
    uVar4 = ((uint)pbVar1[-1] - (uint)*pbVar1) * uVar4;
    *(uint *)(param_1 + 4) = uVar4;
  }
  if (uVar4 < 0x800001) {
    uVar3 = *(uint *)((long)param_1 + 0x24);
    do {
      if (uVar3 >> 0x17 == 0xff) {
        *(int *)(param_1 + 5) = (int)param_1[5] + 1;
      }
      else {
        cVar2 = -(char)((int)uVar3 >> 0x1f);
        if (-1 < *(int *)((long)param_1 + 0x2c)) {
          uVar4 = *(uint *)((long)param_1 + 0x1c);
          if (*(int *)((long)param_1 + 0xc) + uVar4 < *(uint *)(param_1 + 1)) {
            uVar5 = 0;
            *(uint *)((long)param_1 + 0x1c) = uVar4 + 1;
            *(char *)(*param_1 + (ulong)uVar4) = (char)*(int *)((long)param_1 + 0x2c) + cVar2;
          }
          else {
            uVar5 = 0xffffffff;
          }
          *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar5;
        }
        iVar6 = (int)param_1[5];
        if (iVar6 != 0) {
          do {
            uVar4 = *(uint *)((long)param_1 + 0x1c);
            if (*(int *)((long)param_1 + 0xc) + uVar4 < *(uint *)(param_1 + 1)) {
              *(uint *)((long)param_1 + 0x1c) = uVar4 + 1;
              *(char *)(*param_1 + (ulong)uVar4) = cVar2 + -1;
              iVar6 = (int)param_1[5];
              uVar4 = 0;
            }
            else {
              uVar4 = 0xffffffff;
            }
            iVar6 = iVar6 + -1;
            *(int *)(param_1 + 5) = iVar6;
            *(uint *)(param_1 + 6) = *(uint *)(param_1 + 6) | uVar4;
          } while (iVar6 != 0);
        }
        uVar5 = uVar3 >> 0x17;
        uVar4 = *(uint *)(param_1 + 4);
        uVar3 = *(uint *)((long)param_1 + 0x24);
        *(uint *)((long)param_1 + 0x2c) = uVar5 & 0xff;
      }
      uVar4 = uVar4 << 8;
      uVar3 = (uVar3 & 0x7fffff) << 8;
      *(uint *)(param_1 + 4) = uVar4;
      *(uint *)((long)param_1 + 0x24) = uVar3;
      *(int *)(param_1 + 3) = (int)param_1[3] + 8;
    } while (uVar4 < 0x800001);
  }
  return;
}

