// rea decompile_all
// name: FUN_00fc0184
// address: 0xfc0184
// body: available
// range: 0xfc0184-0xfc03a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00fc0184(long param_1,char *param_2,undefined8 param_3,undefined8 param_4,code *param_5)

{
  int iVar1;
  undefined8 *__dest;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 auStack_44 [4];
  
  if (*(long *)(param_1 + 0x18) != 0) {
    (*DAT_0141bc60)();
  }
  if (param_2 == (char *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0xffffffff;
    pcVar7 = param_2;
    do {
      cVar3 = *pcVar7;
      uVar8 = uVar8 + 1;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    uVar8 = uVar8 & 0x3fffffff;
  }
  lVar4 = FUN_00ff0b20(param_1 + 0x1a8,param_2,auStack_44);
  if ((lVar4 == 0) || (*(long *)(lVar4 + 0x10) == 0)) {
    if (param_1 == 0) {
      puVar5 = (undefined8 *)FUN_00fafe64();
LAB_00fc026c:
      if (puVar5 != (undefined8 *)0x0) {
LAB_00fc02cc:
        __dest = puVar5 + 4;
        memcpy(__dest,param_2,(ulong)(uVar8 + 1));
        *puVar5 = param_3;
        puVar5[1] = __dest;
        puVar5[2] = param_4;
        puVar5[3] = param_5;
        lVar4 = FUN_00ff1158(param_1 + 0x1a8,__dest,puVar5);
        if (lVar4 != 0) {
          *(undefined1 *)(param_1 + 0x51) = 1;
          FUN_00faf0e0(param_1,lVar4);
          goto LAB_00fc0310;
        }
      }
      uVar8 = 0;
      goto joined_r0x00fc0330;
    }
    if (*(char *)(param_1 + 0x51) == '\0') {
      if (*(char *)(param_1 + 0x152) != '\0') {
        if ((uint)*(ushort *)(param_1 + 0x150) < uVar8 + 0x21) {
          piVar6 = (int *)(param_1 + 0x160);
        }
        else {
          puVar5 = *(undefined8 **)(param_1 + 0x168);
          if (puVar5 != (undefined8 *)0x0) {
            iVar2 = *(int *)(param_1 + 0x154);
            iVar1 = iVar2 + 1;
            *(undefined8 *)(param_1 + 0x168) = *puVar5;
            *(int *)(param_1 + 0x154) = iVar1;
            *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
            if (*(int *)(param_1 + 0x158) <= iVar2) {
              *(int *)(param_1 + 0x158) = iVar1;
            }
            goto LAB_00fc026c;
          }
          piVar6 = (int *)(param_1 + 0x164);
        }
        *piVar6 = *piVar6 + 1;
      }
      puVar5 = (undefined8 *)FUN_00fafe64();
      if (puVar5 != (undefined8 *)0x0) goto LAB_00fc02cc;
      uVar8 = 0;
      *(undefined1 *)(param_1 + 0x51) = 1;
      cVar3 = *(char *)(param_1 + 0x51);
    }
    else {
LAB_00fc0310:
      uVar8 = 0;
      cVar3 = *(char *)(param_1 + 0x51);
    }
  }
  else {
    uVar8 = 0x15;
    FUN_00fb2bac(0x15,"misuse at line %d of [%.10s]",0x1bfae,
                 "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
joined_r0x00fc0330:
    if (param_1 == 0) goto joined_r0x00fc0348;
    cVar3 = *(char *)(param_1 + 0x51);
  }
  if (cVar3 == '\0') {
    uVar8 = *(uint *)(param_1 + 0x48) & uVar8;
  }
  else {
    FUN_00fd8828(param_1);
    uVar8 = 7;
  }
joined_r0x00fc0348:
  if ((param_5 != (code *)0x0) && (uVar8 != 0)) {
    (*param_5)(param_4);
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    (*DAT_0141bc70)();
  }
  return uVar8;
}

