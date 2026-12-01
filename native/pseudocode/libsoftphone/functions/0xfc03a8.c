// rea decompile_all
// name: FUN_00fc03a8
// address: 0xfc03a8
// body: available
// range: 0xfc03a8-0xfc06b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fc03a8(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  long *__s;
  int *piVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long local_28;
  
  local_28 = 0;
  if (*(long *)(param_1 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  lVar8 = *(long *)(param_1 + 0x1c0);
  if ((lVar8 == 0) || (*(int *)(lVar8 + 0x18) != 0)) {
    lVar8 = *(long *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0x44) = 0x15;
    if (lVar8 != 0) {
      if ((*(ushort *)(lVar8 + 8) & 0x2460) == 0) {
        *(undefined2 *)(lVar8 + 8) = 1;
        lVar8 = *(long *)(param_1 + 0x18);
        goto joined_r0x00fc0414;
      }
      FUN_00fdb73c();
    }
    lVar8 = *(long *)(param_1 + 0x18);
joined_r0x00fc0414:
    if (lVar8 != 0) {
      (*DAT_0141bc70)();
    }
    FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x1c269,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
    return 0x15;
  }
  if (*(char *)(param_1 + 0x51) == '\0') {
    lVar11 = *(long *)(lVar8 + 8);
    if (*(char *)(param_1 + 0x152) == '\0') {
LAB_00fc04e8:
      __s = (long *)FUN_00fafe64(0x288);
      if (__s == (long *)0x0) {
        *(undefined1 *)(param_1 + 0x51) = 1;
        goto LAB_00fc067c;
      }
    }
    else {
      if (*(ushort *)(param_1 + 0x150) < 0x288) {
        piVar5 = (int *)(param_1 + 0x160);
LAB_00fc04dc:
        *piVar5 = *piVar5 + 1;
        goto LAB_00fc04e8;
      }
      __s = *(long **)(param_1 + 0x168);
      if (__s == (long *)0x0) {
        piVar5 = (int *)(param_1 + 0x164);
        goto LAB_00fc04dc;
      }
      iVar2 = *(int *)(param_1 + 0x154);
      iVar4 = iVar2 + 1;
      *(long *)(param_1 + 0x168) = *__s;
      *(int *)(param_1 + 0x154) = iVar4;
      *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
      if (*(int *)(param_1 + 0x158) <= iVar2) {
        *(int *)(param_1 + 0x158) = iVar4;
      }
    }
    memset(__s,0,0x288);
    *__s = param_1;
    *(undefined1 *)((long)__s + 499) = 1;
    *(undefined4 *)(__s + 0x3b) = 1;
    iVar4 = FUN_00fc06b4(__s,param_2,&local_28);
    lVar9 = local_28;
    if ((((iVar4 == 0) && (lVar6 = __s[0x44], lVar6 != 0)) && (*(char *)(param_1 + 0x51) == '\0'))
       && ((*(long *)(lVar6 + 0x18) == 0 && ((*(byte *)(lVar6 + 0x46) >> 4 & 1) == 0)))) {
      if (*(long *)(lVar11 + 8) == 0) {
        uVar3 = *(undefined2 *)(lVar6 + 0x3e);
        *(undefined8 *)(lVar11 + 8) = *(undefined8 *)(lVar6 + 8);
        *(undefined2 *)(lVar11 + 0x3e) = uVar3;
        *(undefined2 *)(lVar6 + 0x3e) = 0;
        *(undefined8 *)(lVar6 + 8) = 0;
      }
      uVar10 = 0;
      *(undefined4 *)(lVar8 + 0x18) = 1;
    }
    else {
      uVar10 = 1;
      puVar1 = (undefined *)0x0;
      if (local_28 != 0) {
        puVar1 = &DAT_0027c3ec;
      }
      FUN_00fb4388(param_1,1,puVar1,local_28);
      FUN_00faf0e0(param_1,lVar9);
    }
    plVar7 = (long *)__s[2];
    *(undefined1 *)((long)__s + 499) = 0;
    if (plVar7 != (long *)0x0) {
      if ((*(int *)((long)plVar7 + 0x44) == 0x519c2973) ||
         (*(int *)((long)plVar7 + 0x44) == -0x420df25d)) {
        FUN_00fb7710(plVar7);
      }
      lVar9 = *plVar7;
      FUN_00faee60(lVar9,plVar7);
      lVar8 = plVar7[10];
      lVar11 = plVar7[0xb];
      if (lVar8 == 0) {
        *(long *)(lVar9 + 8) = lVar11;
      }
      else {
        *(long *)(lVar8 + 0x58) = lVar11;
        lVar11 = plVar7[0xb];
      }
      if (lVar11 != 0) {
        *(long *)(lVar11 + 0x50) = lVar8;
      }
      *plVar7 = 0;
      *(undefined4 *)((long)plVar7 + 0x44) = 0xb606c3c8;
      FUN_00faf0e0(lVar9,plVar7);
    }
    FUN_00faebac(param_1,__s[0x44]);
    lVar8 = *__s;
    FUN_00faf0e0(lVar8,__s[0x10]);
    FUN_00ff16ac(lVar8,__s[0x2a]);
    FUN_00faf0e0(param_1,__s);
    if (*(char *)(param_1 + 0x51) == '\0') {
      uVar10 = *(uint *)(param_1 + 0x48) & uVar10;
      lVar8 = *(long *)(param_1 + 0x18);
      goto joined_r0x00fc068c;
    }
  }
LAB_00fc067c:
  FUN_00fd8828(param_1);
  uVar10 = 7;
  lVar8 = *(long *)(param_1 + 0x18);
joined_r0x00fc068c:
  if (lVar8 == 0) {
    return uVar10;
  }
  (*DAT_0141bc70)();
  return uVar10;
}

