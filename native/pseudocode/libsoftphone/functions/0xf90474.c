// rea decompile_all
// name: FUN_00f90474
// address: 0xf90474
// body: available
// range: 0xf90474-0xf9062b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f90474(long param_1,undefined8 *param_2,long param_3)

{
  byte bVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  if ((undefined8 *)*param_2 != (undefined8 *)0x0) {
    bVar1 = *(byte *)(*(long *)(param_1 + 0x18) + 0x54);
    puVar6 = (undefined8 *)*param_2;
    do {
      if (param_3 == 0) {
        return param_2;
      }
      param_3 = param_3 + -1;
      if ((byte)((*(byte *)((long)puVar6 + 9) ^ 3) & (bVar1 ^ 3)) != 0) {
        *(byte *)((long)puVar6 + 9) = *(byte *)((long)puVar6 + 9) & 0xf8 | bVar1 & 3;
        param_2 = puVar6;
        goto LAB_00f905fc;
      }
      puVar5 = (undefined8 *)*puVar6;
      *param_2 = puVar5;
      switch(*(undefined1 *)(puVar6 + 1)) {
      case 4:
        FUN_00f9d3c0(param_1,puVar6);
        lVar4 = (ulong)*(byte *)((long)puVar6 + 0xb) + 0x19;
        break;
      case 5:
        FUN_00fa0f74(param_1,puVar6);
        goto LAB_00f905fc;
      case 6:
        uVar3 = (ulong)*(byte *)((long)puVar6 + 10);
        if (*(byte *)((long)puVar6 + 10) != 0) {
          uVar7 = 0;
          plVar2 = (long *)puVar6[4];
          while( true ) {
            if (((plVar2 != (long *)0x0) &&
                (lVar4 = plVar2[1], plVar2[1] = lVar4 + -1, lVar4 + -1 == 0)) &&
               ((long *)*plVar2 == plVar2 + 2)) {
              FUN_00f928a0(param_1,plVar2,0x20,0);
              uVar3 = (ulong)*(byte *)((long)puVar6 + 10);
            }
            uVar7 = uVar7 + 1;
            if (uVar3 <= uVar7) break;
            plVar2 = (long *)(puVar6 + 4)[uVar7];
          }
        }
        lVar4 = uVar3 << 3;
        goto LAB_00f905e8;
      case 7:
        lVar4 = puVar6[3] + 0x28;
        break;
      case 8:
        FUN_00f9c9b0(param_1,puVar6);
        goto LAB_00f905fc;
      case 9:
        FUN_00f8ff90(param_1,puVar6);
        goto LAB_00f905fc;
      default:
        goto switchD_00f9050c_caseD_a;
      case 0x14:
        lVar4 = puVar6[2] + 0x19;
        break;
      case 0x26:
        lVar4 = (ulong)*(byte *)((long)puVar6 + 10) << 4;
LAB_00f905e8:
        lVar4 = lVar4 + 0x20;
      }
      FUN_00f928a0(param_1,puVar6,lVar4,0);
LAB_00f905fc:
      puVar5 = (undefined8 *)*param_2;
switchD_00f9050c_caseD_a:
      puVar6 = puVar5;
    } while (puVar5 != (undefined8 *)0x0);
  }
  return (undefined8 *)0x0;
}

