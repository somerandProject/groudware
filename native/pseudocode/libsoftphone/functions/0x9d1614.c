// rea decompile_all
// name: FUN_009d1614
// address: 0x9d1614
// body: available
// range: 0x9d1614-0x9d17ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009d1614(ulong param_1,ulong param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      lVar7 = 0;
      do {
        puVar1 = (undefined4 *)(param_2 + lVar7);
        puVar2 = (undefined4 *)(param_1 + lVar7);
        *puVar2 = *puVar1;
        FUN_0121cbc8(puVar2 + 2,puVar1 + 2,0,0x7fffffff);
        FUN_0122c3d4(&local_70,puVar1 + 6);
        uVar11 = *(undefined8 *)(puVar2 + 8);
        uVar8 = *(undefined8 *)(puVar2 + 6);
        uVar5 = *(undefined8 *)(puVar2 + 10);
        *(undefined8 *)(puVar2 + 8) = uStack_68;
        *(undefined8 *)(puVar2 + 6) = local_70;
        uVar9 = *(undefined8 *)(puVar2 + 0xc);
        *(undefined8 *)(puVar2 + 10) = local_60;
        *(undefined8 *)(puVar2 + 0xc) = local_58;
        uVar6 = *(undefined8 *)(puVar2 + 0xe);
        uVar10 = *(undefined8 *)(puVar2 + 0x10);
        *(undefined8 *)(puVar2 + 0xe) = local_50;
        *(undefined8 *)(puVar2 + 0x10) = local_48;
        local_70 = uVar8;
        uStack_68 = uVar11;
        local_60 = uVar5;
        local_58 = uVar9;
        local_50 = uVar6;
        local_48 = uVar10;
        FUN_0122c6f4(&local_70);
        lVar7 = lVar7 + 0x48;
      } while ((ulong)param_3 * 0x48 != lVar7);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      lVar7 = (long)(int)param_3;
      do {
        lVar3 = param_2 + lVar7 * 0x48;
        lVar4 = param_1 + lVar7 * 0x48;
        *(undefined4 *)(lVar4 + -0x48) = *(undefined4 *)(lVar3 + -0x48);
        FUN_0121cbc8(lVar4 + -0x40,lVar3 + -0x40,0,0x7fffffff);
        FUN_0122c3d4(&local_70,lVar3 + -0x30);
        uVar11 = *(undefined8 *)(lVar4 + -0x28);
        uVar8 = *(undefined8 *)(lVar4 + -0x30);
        uVar5 = *(undefined8 *)(lVar4 + -0x20);
        *(undefined8 *)(lVar4 + -0x28) = uStack_68;
        *(undefined8 *)(lVar4 + -0x30) = local_70;
        uVar9 = *(undefined8 *)(lVar4 + -0x18);
        *(undefined8 *)(lVar4 + -0x20) = local_60;
        *(undefined8 *)(lVar4 + -0x18) = local_58;
        uVar6 = *(undefined8 *)(lVar4 + -0x10);
        uVar10 = *(undefined8 *)(lVar4 + -8);
        *(undefined8 *)(lVar4 + -0x10) = local_50;
        *(undefined8 *)(lVar4 + -8) = local_48;
        local_70 = uVar8;
        uStack_68 = uVar11;
        local_60 = uVar5;
        local_58 = uVar9;
        local_50 = uVar6;
        local_48 = uVar10;
        FUN_0122c6f4(&local_70);
        param_3 = param_3 - 1;
        param_1 = param_1 - 0x48;
        param_2 = param_2 - 0x48;
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

