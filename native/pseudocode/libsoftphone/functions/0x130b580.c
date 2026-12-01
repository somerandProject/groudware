// rea decompile_all
// name: FUN_0130b580
// address: 0x130b580
// body: available
// range: 0x130b580-0x130b71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0130b580(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  char *local_40;
  undefined4 local_38;
  
  local_38 = 0x17;
  local_40 = "Message queue too large";
  FUN_0107f7f8(*param_1 == 0x80000000,&local_40,
               "/builds/master/acrobits/ali/src/Unix/Android/ali_msg_loop.cpp",0x1ae0000003d);
  uVar4 = *param_1;
  uVar5 = uVar4 * 2;
  uVar16 = (ulong)uVar5;
  puVar9 = operator_new__(uVar16 * 0x38 | 8);
  puVar10 = puVar9 + 1;
  *puVar9 = uVar16;
  if (uVar5 != 0) {
    puVar9 = puVar10;
    do {
      *puVar9 = 0;
      puVar9[1] = 0;
      *(undefined4 *)(puVar9 + 2) = 0;
      puVar9[4] = 0;
      puVar9[3] = 0;
      puVar9[6] = 0;
      puVar9[5] = 0;
      puVar9 = puVar9 + 7;
    } while (puVar9 != puVar10 + uVar16 * 7);
  }
  uVar2 = param_1[2];
  for (uVar1 = param_1[1]; uVar1 != uVar2; uVar1 = uVar1 + 1) {
    uVar6 = 0;
    if (uVar4 != 0) {
      uVar6 = uVar1 / uVar4;
    }
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar7 = uVar1 / uVar5;
    }
    puVar9 = (ulong *)(*(long *)(param_1 + 4) + (long)(int)(uVar1 - uVar6 * uVar4) * 0x38);
    uVar3 = puVar9[1];
    puVar14 = puVar10 + (long)(int)(uVar1 - uVar7 * uVar5) * 7;
    uVar16 = *puVar14;
    uVar15 = puVar14[1];
    *puVar14 = *puVar9;
    puVar14[1] = uVar3;
    *puVar9 = uVar16;
    uVar16 = puVar14[3];
    puVar14[3] = puVar9[3];
    puVar9[1] = uVar15;
    puVar9[3] = uVar16;
    uVar3 = puVar9[5];
    uVar16 = puVar14[4];
    uVar15 = puVar14[5];
    puVar14[4] = puVar9[4];
    uVar8 = puVar9[2];
    puVar14[5] = uVar3;
    uVar3 = puVar14[2];
    puVar9[4] = uVar16;
    puVar9[5] = uVar15;
    uVar15 = puVar9[6];
    *(int *)(puVar14 + 2) = (int)uVar8;
    uVar16 = puVar14[6];
    *(int *)(puVar9 + 2) = (int)uVar3;
    puVar14[6] = uVar15;
    puVar9[6] = uVar16;
  }
  lVar12 = *(long *)(param_1 + 4);
  *(ulong **)(param_1 + 4) = puVar10;
  *param_1 = uVar5;
  if (lVar12 != 0) {
    lVar13 = *(long *)(lVar12 + -8);
    if (lVar13 != 0) {
      lVar13 = lVar13 * 0x38;
      do {
        plVar11 = *(long **)(lVar12 + -0x30 + lVar13);
        if (plVar11 != (long *)0x0) {
          (**(code **)(*plVar11 + 8))();
        }
        *(undefined8 *)(lVar12 + -0x30 + lVar13) = 0xffffffffffffffff;
        lVar13 = lVar13 + -0x38;
      } while (lVar13 != 0);
    }
    operator_delete__((long *)(lVar12 + -8));
  }
  return;
}

