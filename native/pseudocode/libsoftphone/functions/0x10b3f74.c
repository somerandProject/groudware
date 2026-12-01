// rea decompile_all
// name: FUN_010b3f74
// address: 0x10b3f74
// body: available
// range: 0x10b3f74-0x10b4053 inclusive
// range: 0x10b4060-0x10b406b inclusive
// range: 0x10b40bc-0x10b40e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010b3f74(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    uVar6 = *(undefined8 *)((long)param_4 + 0xc);
    uVar8 = param_4[1];
    uVar7 = *param_4;
    puVar3 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x20);
    *(undefined8 *)((long)puVar3 + 0x14) = *(undefined8 *)((long)param_4 + 0x14);
    *(undefined8 *)((long)puVar3 + 0xc) = uVar6;
    puVar3[1] = uVar8;
    *puVar3 = uVar7;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar7 = param_4[1];
    uVar6 = *param_4;
    puVar3 = (undefined8 *)(*param_1 + (long)(int)*(uint *)(param_1 + 1) * 0x20);
    uStack_34 = (undefined4)((ulong)uVar7 >> 0x20);
    uStack_28 = (undefined4)param_4[3];
    uStack_30 = (undefined4)param_4[2];
    uStack_2c = (undefined4)((ulong)param_4[2] >> 0x20);
    *(undefined8 *)((long)puVar3 + 0x14) = *(undefined8 *)((long)puVar3 + -0xc);
    *(undefined8 *)((long)puVar3 + 0xc) = *(undefined8 *)((long)puVar3 + -0x14);
    puVar3[1] = puVar3[-3];
    *puVar3 = puVar3[-4];
    lVar5 = param_1[1];
    iVar1 = (int)lVar5 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      uVar2 = (int)lVar5 + ~param_2;
      lVar5 = (long)(int)param_2 + 1;
      uVar4 = iVar1 - (int)lVar5;
      if ((int)uVar4 <= (int)uVar2) {
        uVar2 = uVar4;
      }
      if (uVar2 != 0) {
        if (((long)(int)uVar2 & 0x7ffffffffffffffU) * 2 < 9) {
                    /* WARNING: Could not recover jumptable at 0x010b4050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((long)*(int *)(&DAT_00319474 + ((long)(int)uVar2 & 0x7ffffffffffffffU) * 8) +
                    0x10b4044))();
          return;
        }
        memmove((void *)(*param_1 + lVar5 * 0x20),(void *)(*param_1 + (long)(int)param_2 * 0x20),
                -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5);
      }
    }
    puVar3 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x20);
    puVar3[1] = uVar7;
    *puVar3 = uVar6;
    *(ulong *)((long)puVar3 + 0x14) = CONCAT44(uStack_28,uStack_2c);
    *(ulong *)((long)puVar3 + 0xc) = CONCAT44(uStack_30,uStack_34);
  }
  return;
}

