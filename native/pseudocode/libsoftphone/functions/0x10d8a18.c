// rea decompile_all
// name: FUN_010d8a18
// address: 0x10d8a18
// body: available
// range: 0x10d8a18-0x10d8bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d8a18(ulong param_1,ulong param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      lVar5 = 0;
      do {
        puVar1 = (undefined8 *)(param_2 + lVar5);
        puVar2 = (undefined8 *)(param_1 + lVar5);
        uVar6 = *(undefined8 *)((long)puVar1 + 0xc);
        uVar8 = puVar1[1];
        uVar7 = *puVar1;
        *(undefined8 *)((long)puVar2 + 0x14) = *(undefined8 *)((long)puVar1 + 0x14);
        *(undefined8 *)((long)puVar2 + 0xc) = uVar6;
        puVar2[1] = uVar8;
        *puVar2 = uVar7;
        FUN_0121cd54(puVar2 + 4,puVar1 + 4,0,0x7fffffff);
        FUN_0121cd54(puVar2 + 6,puVar1 + 6,0,0x7fffffff);
        FUN_006ab910(puVar2 + 8,puVar1 + 8);
        FUN_0121cd54(puVar2 + 10,puVar1 + 10,0,0x7fffffff);
        FUN_0121cd54(puVar2 + 0xc,puVar1 + 0xc,0,0x7fffffff);
        lVar5 = lVar5 + 0x70;
      } while ((ulong)param_3 * 0x70 != lVar5);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      lVar5 = (long)(int)param_3;
      do {
        lVar3 = param_2 + lVar5 * 0x70;
        lVar4 = param_1 + lVar5 * 0x70;
        uVar6 = *(undefined8 *)(lVar3 + -100);
        uVar8 = *(undefined8 *)(lVar3 + -0x68);
        uVar7 = *(undefined8 *)(lVar3 + -0x70);
        *(undefined8 *)(lVar4 + -0x5c) = *(undefined8 *)(lVar3 + -0x5c);
        *(undefined8 *)(lVar4 + -100) = uVar6;
        *(undefined8 *)(lVar4 + -0x68) = uVar8;
        *(undefined8 *)(lVar4 + -0x70) = uVar7;
        FUN_0121cd54(lVar4 + -0x50,lVar3 + -0x50,0,0x7fffffff);
        FUN_0121cd54(lVar4 + -0x40,lVar3 + -0x40,0,0x7fffffff);
        FUN_006ab910(lVar4 + -0x30,lVar3 + -0x30);
        FUN_0121cd54(lVar4 + -0x20,lVar3 + -0x20,0,0x7fffffff);
        FUN_0121cd54(lVar4 + -0x10,lVar3 + -0x10,0,0x7fffffff);
        param_3 = param_3 - 1;
        param_2 = param_2 - 0x70;
        param_1 = param_1 - 0x70;
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

