// rea decompile_all
// name: FUN_0115f7f8
// address: 0x115f7f8
// body: available
// range: 0x115f7f8-0x115fa7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0115fa28) */
/* WARNING: Removing unreachable block (ram,0x0115fa3c) */

long FUN_0115f7f8(long *param_1,long param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 *puVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  void *pvVar12;
  ulong uVar13;
  long *plVar14;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  int local_88;
  undefined1 local_84 [4];
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined4 *local_70;
  int local_68;
  
  local_80 = (undefined4 *)local_74;
  local_90 = (undefined4 *)local_84;
  local_78 = 0;
  local_74[0] = 0;
  local_88 = 0;
  local_84[0] = 0;
  if ((int)param_1[1] != 0) {
    uVar13 = 0;
    do {
      puVar8 = *(undefined4 **)(*param_1 + uVar13 * 0x10);
      local_a0 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_a0 = puVar8;
      }
      local_98 = puVar8[-1];
                    /* try { // try from 0115f8a4 to 0115f8af has its CatchHandler @ 0115fab4 */
      FUN_0115fad4(&local_80,&local_a0);
      plVar14 = *(long **)(*param_1 + uVar13 * 0x10 + 8);
      if (((int)plVar14[1] == 1) && (pcVar9 = (char *)*plVar14, *(int *)(pcVar9 + 4) == 2)) {
        cVar1 = pcVar9[0x18];
        cVar2 = *pcVar9;
        local_88 = 0;
        *(undefined1 *)local_90 = 0;
        if (cVar1 != cVar2) goto LAB_0115f908;
LAB_0115f978:
        if (((param_3 ^ 1) & 1) == 0 && local_88 != 0) {
                    /* try { // try from 0115f988 to 0115f9a7 has its CatchHandler @ 0115fab0 */
          uVar6 = FUN_0121dcc0(&local_90,0,0x22,1);
          FUN_0121d138(uVar6,0x22,1);
        }
        uVar3 = local_78;
        puVar8 = local_80;
        local_70 = &DAT_002bc31a;
        if (local_90 != (undefined4 *)0x0) {
          local_70 = local_90;
        }
                    /* try { // try from 0115f9c8 to 0115f9cf has its CatchHandler @ 0115faac */
        local_68 = local_88;
        uVar6 = FUN_0121b4a8(&local_70);
        local_70 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_70 = puVar8;
        }
        local_68 = uVar3;
                    /* try { // try from 0115f9e4 to 0115f9ef has its CatchHandler @ 0115fa7c */
        lVar7 = FUN_008ad5b4(param_2 + 0x20,&local_70);
        lVar10 = *(long *)(lVar7 + 8);
        *(undefined8 *)(lVar7 + 8) = uVar6;
        if (*(int *)(lVar10 + -4) != 0) {
          pvVar12 = (void *)(lVar10 + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar4 == 1) {
            operator_delete__(pvVar12);
          }
        }
      }
      else {
        *(undefined1 *)local_90 = 0;
LAB_0115f908:
        local_88 = 0;
        if ((int)plVar14[1] != 0) {
          lVar7 = 0;
          uVar11 = 0;
          do {
            iVar4 = local_88;
            if (uVar11 != 0) {
                    /* try { // try from 0115f938 to 0115f96b has its CatchHandler @ 0115fab8 */
              FUN_0121d138(&local_90,0x2c,1);
            }
            uVar5 = FUN_011600fc(&local_90,*plVar14 + lVar7);
            if ((uVar5 & 1) == 0) {
              FUN_0121cf68(&local_90,iVar4,0);
            }
            uVar11 = uVar11 + 1;
            lVar7 = lVar7 + 0x38;
          } while (uVar11 != *(uint *)(plVar14 + 1));
        }
        if (local_88 != 0) goto LAB_0115f978;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 != *(uint *)(param_1 + 1));
  }
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_80);
  return param_2;
}

