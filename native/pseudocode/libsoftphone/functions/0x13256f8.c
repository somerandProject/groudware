// rea decompile_all
// name: FUN_013256f8
// address: 0x13256f8
// body: available
// range: 0x13256f8-0x1325867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013256f8(uint *param_1)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *__s;
  char *local_40;
  undefined4 local_38;
  
  local_38 = 0x18;
  local_40 = "Message queue too large.";
  FUN_0107f7f8(*param_1 == 0x80000000,&local_40,
               "/builds/master/acrobits/ali/src/ali_message_loop_queue.h",0x10b00000038);
  uVar4 = *param_1;
  uVar5 = uVar4 * 2;
  puVar8 = operator_new__((ulong)(uVar4 & 0x7fffffff) << 6 | 8);
  __s = puVar8 + 1;
  *puVar8 = (ulong)uVar5;
  if (uVar5 != 0) {
    memset(__s,0,(ulong)uVar5 << 5);
  }
  uVar3 = param_1[2];
  for (uVar2 = param_1[1]; uVar2 != uVar3; uVar2 = uVar2 + 1) {
    uVar6 = 0;
    if (uVar4 != 0) {
      uVar6 = uVar2 / uVar4;
    }
    uVar7 = 0;
    if (uVar5 != 0) {
      uVar7 = uVar2 / uVar5;
    }
    puVar8 = (ulong *)(*(long *)(param_1 + 4) + (long)(int)(uVar2 - uVar6 * uVar4) * 0x20);
    uVar14 = *puVar8;
    puVar1 = __s + (long)(int)(uVar2 - uVar7 * uVar5) * 4;
    uVar13 = puVar1[1];
    puVar1[1] = puVar8[1];
    uVar12 = puVar8[2];
    uVar15 = *puVar1;
    *puVar1 = uVar14;
    puVar8[1] = uVar13;
    uVar13 = puVar1[2];
    puVar1[2] = uVar12;
    *puVar8 = uVar15;
    puVar8[2] = uVar13;
    uVar12 = puVar1[3];
    puVar1[3] = puVar8[3];
    puVar8[3] = uVar12;
  }
  lVar10 = *(long *)(param_1 + 4);
  *(ulong **)(param_1 + 4) = __s;
  *param_1 = uVar5;
  if (lVar10 != 0) {
    lVar11 = *(long *)(lVar10 + -8);
    if (lVar11 != 0) {
      lVar11 = lVar11 << 5;
      do {
        plVar9 = *(long **)(lVar10 + -0x18 + lVar11);
        if (plVar9 != (long *)0x0) {
          (**(code **)(*plVar9 + 8))();
        }
        *(undefined8 *)(lVar10 + -0x18 + lVar11) = 0xffffffffffffffff;
        lVar11 = lVar11 + -0x20;
      } while (lVar11 != 0);
    }
    operator_delete__((long *)(lVar10 + -8));
  }
  return;
}

