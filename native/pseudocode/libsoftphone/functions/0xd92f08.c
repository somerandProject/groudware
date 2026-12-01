// rea decompile_all
// name: FUN_00d92f08
// address: 0xd92f08
// body: available
// range: 0xd92f08-0xd9318f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d92f08(long *param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long *plVar10;
  ulong uVar11;
  
  lVar7 = *param_1;
  lVar3 = param_2 - lVar7;
  if (lVar3 < 0x80) goto LAB_00d93098;
  uVar5 = 0;
  uVar6 = 0x80;
LAB_00d92f34:
  if (*(char *)((long)param_1 + uVar5 + 8) != '\0') goto code_r0x00d92f40;
  if (uVar5 == 0) goto LAB_00d92ff4;
  *param_1 = uVar5 + lVar7;
  if (0x7f < uVar5) {
    uVar4 = 0;
    goto LAB_00d92fd4;
  }
  uVar4 = 0x80 - uVar5;
  if ((uVar4 < 8) ||
     ((param_1 + 1 < param_1 + 0x11 && ((long)param_1 + uVar5 + 8 < (long)(param_1 + 0x11) - uVar5))
     )) {
    uVar8 = 0;
    goto LAB_00d92fb4;
  }
  if (uVar4 < 0x10) {
    uVar8 = 0;
    goto LAB_00d93160;
  }
  uVar8 = uVar4 & 0xfffffffffffffff0;
  uVar11 = uVar6 & 0xfffffffffffffff0;
  plVar10 = param_1 + 1;
  do {
    lVar3 = *(long *)((long)plVar10 + uVar5);
    uVar11 = uVar11 - 0x10;
    plVar10[1] = ((long *)((long)plVar10 + uVar5))[1];
    *plVar10 = lVar3;
    plVar10 = plVar10 + 2;
  } while (uVar11 != 0);
  if (uVar4 != uVar8) {
    if (((uint)uVar4 >> 3 & 1) != 0) {
LAB_00d93160:
      puVar9 = (undefined8 *)(uVar8 + (long)param_1);
      lVar3 = uVar8 - (uVar6 & 0xfffffffffffffff8);
      uVar8 = uVar4 & 0xfffffffffffffff8;
      do {
        puVar9 = puVar9 + 1;
        lVar3 = lVar3 + 8;
        *puVar9 = *(undefined8 *)((long)puVar9 + uVar5);
      } while (lVar3 != 0);
      if (uVar4 == uVar8) goto LAB_00d92fd4;
    }
LAB_00d92fb4:
    do {
      *(undefined1 *)((long)param_1 + uVar8 + 8) =
           *(undefined1 *)((long)param_1 + uVar8 + uVar5 + 8);
      uVar8 = uVar8 + 1;
    } while (uVar5 + uVar8 != 0x80);
  }
  goto LAB_00d92fd4;
code_r0x00d92f40:
  uVar5 = uVar5 + 1;
  uVar6 = uVar6 - 1;
  if (uVar5 == 0x80) goto code_r0x00d92f50;
  goto LAB_00d92f34;
code_r0x00d92f50:
  uVar4 = 0;
  *param_1 = lVar7 + 0x80;
LAB_00d92fd4:
  memset((void *)((long)param_1 + uVar4 + 8),0,0x80 - uVar4);
  lVar3 = param_2 - *param_1;
LAB_00d92ff4:
  if (lVar3 < 0x80) goto LAB_00d93098;
  *param_1 = param_2 + -0x7f;
  if (lVar3 - 0x7fU < 0x80) {
    uVar5 = 0xff - lVar3;
    if ((uVar5 < 8) ||
       ((param_1 + 1 < param_1 + 0x11 &&
        ((ulong)((long)param_1 + lVar3 + -0x77) < (ulong)((long)(param_1 + 0x11) + (0x7f - lVar3))))
       )) {
      uVar6 = 0;
    }
    else {
      if (uVar5 < 0x10) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar5 & 0xfffffffffffffff0;
        uVar4 = uVar6;
        plVar10 = param_1;
        do {
          plVar2 = (long *)((long)plVar10 + lVar3 + -0x77);
          lVar7 = *plVar2;
          uVar4 = uVar4 - 0x10;
          plVar10[2] = plVar2[1];
          plVar10[1] = lVar7;
          plVar10 = plVar10 + 2;
        } while (uVar4 != 0);
        if (uVar5 == uVar6) goto LAB_00d93078;
        if (((uint)uVar5 >> 3 & 1) == 0) goto LAB_00d93058;
      }
      uVar4 = uVar5 & 0xfffffffffffffff8;
      puVar9 = (undefined8 *)((long)param_1 + uVar6);
      lVar7 = uVar6 - uVar4;
      do {
        puVar1 = (undefined8 *)((long)puVar9 + lVar3 + -0x77);
        lVar7 = lVar7 + 8;
        puVar9 = puVar9 + 1;
        *puVar9 = *puVar1;
      } while (lVar7 != 0);
      uVar6 = uVar4;
      if (uVar5 == uVar4) goto LAB_00d93078;
    }
LAB_00d93058:
    do {
      uVar4 = uVar6 + 1;
      *(undefined1 *)((long)param_1 + uVar6 + 8) =
           *(undefined1 *)((long)param_1 + uVar6 + lVar3 + -0x77);
      uVar6 = uVar4;
    } while (lVar3 + uVar4 != 0xff);
  }
  else {
    uVar5 = 0;
  }
LAB_00d93078:
  memset((void *)((long)param_1 + uVar5 + 8),0,0x80 - uVar5);
  lVar3 = param_2 - *param_1;
LAB_00d93098:
  if (-1 < lVar3) {
    *(undefined1 *)((long)param_1 + lVar3 + 8) = 1;
  }
  return param_1;
}

