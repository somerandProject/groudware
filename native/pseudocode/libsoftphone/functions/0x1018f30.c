// rea decompile_all
// name: FUN_01018f30
// address: 0x1018f30
// body: available
// range: 0x1018f30-0x10190af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_01018f30(undefined8 *param_1,char *param_2,undefined1 *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 local_58;
  long local_50;
  undefined8 *local_38;
  undefined1 local_4 [4];
  
  local_4[0] = 1;
  if ((param_2 == (char *)0x0) || (puVar6 = (uint *)param_1[1], puVar6 == (uint *)0x0)) {
    return (char *)0x0;
  }
  cVar1 = *param_2;
  if (cVar1 == 'w') {
    local_58 = *param_1;
    local_50 = (*(long **)(param_2 + 0x20))[5];
    uVar3 = **(undefined8 **)(**(long **)(param_2 + 0x20) + 8);
    local_38 = param_1;
LAB_01019038:
    pcVar2 = (char *)FUN_01018f30(&local_58,uVar3,local_4);
    goto joined_r0x010190a8;
  }
  if ((cVar1 == -100) || (cVar1 == -0x66)) {
    puVar5 = (undefined8 *)0x0;
    uVar4 = (uint)(short)*(ushort *)(param_2 + 0x30);
    do {
      uVar8 = (ulong)*puVar6;
      if (0 < (int)*puVar6) {
        puVar6 = puVar6 + 10;
        do {
          if (puVar6[8] == *(uint *)(param_2 + 0x2c)) {
            lVar7 = *(long *)puVar6;
            puVar5 = *(undefined8 **)(puVar6 + 2);
            goto joined_r0x01018fbc;
          }
          puVar6 = puVar6 + 0x1c;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      lVar7 = 0;
      param_1 = (undefined8 *)param_1[4];
joined_r0x01018fbc:
      if ((param_1 == (undefined8 *)0x0) || (lVar7 != 0)) goto LAB_01018fd4;
      puVar6 = (uint *)param_1[1];
    } while( true );
  }
LAB_01019080:
  pcVar2 = (char *)0x0;
joined_r0x010190a8:
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = local_4[0];
  }
  return pcVar2;
LAB_01018fd4:
  if (lVar7 != 0) {
    if (puVar5 == (undefined8 *)0x0) {
      if (*(long *)(lVar7 + 0x68) != 0) {
        if ((int)uVar4 < 0) {
          uVar4 = (uint)*(short *)(lVar7 + 0x3c);
        }
        if ((int)uVar4 < 0) {
          pcVar2 = "INTEGER";
        }
        else {
          lVar7 = *(long *)(lVar7 + 8) + (ulong)uVar4 * 0x30;
          local_4[0] = *(undefined1 *)(lVar7 + 0x2a);
          pcVar2 = *(char **)(lVar7 + 0x18);
        }
        goto joined_r0x010190a8;
      }
    }
    else if ((-1 < (int)uVar4) && ((int)uVar4 < *(int *)*puVar5)) {
      local_50 = puVar5[5];
      uVar3 = *(undefined8 *)
               (*(long *)((int *)*puVar5 + 2) + (ulong)*(ushort *)(param_2 + 0x30) * 0x20);
      local_58 = *param_1;
      local_38 = param_1;
      goto LAB_01019038;
    }
  }
  goto LAB_01019080;
}

