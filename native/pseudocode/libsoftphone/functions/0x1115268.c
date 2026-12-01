// rea decompile_all
// name: FUN_01115268
// address: 0x1115268
// body: available
// range: 0x1115268-0x11153fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01115268(long param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  ulong uVar10;
  char *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  int local_48;
  
  local_58 = 7;
  local_60 = "Headers";
  local_68 = 8;
  local_70 = "Via-List";
  local_78 = 3;
  local_80 = &DAT_00273bb5;
  lVar5 = FUN_0122c090(param_1 + 0x10,&local_60,&local_70,&local_80);
  if (lVar5 != 0) {
    local_90 = "Params";
    local_88 = 6;
    lVar5 = FUN_0081a9b4(lVar5 + 0x10,&local_90);
    uVar1 = *(uint *)(lVar5 + 0x28);
    lVar5 = *(long *)(lVar5 + 0x20);
    if (uVar1 == 0) {
      uVar10 = 0;
LAB_01115354:
      if (((uint)uVar10 != uVar1) &&
         (lVar5 = *(long *)(lVar5 + (long)(int)(uint)uVar10 * 8), lVar5 != 0)) {
        pcVar9 = *(char **)(lVar5 + 8);
        local_48 = *(int *)(pcVar9 + -4);
        local_50 = "";
        if (pcVar9 != (char *)0x0) {
          local_50 = pcVar9;
        }
        if (((local_48 != 0) && (*local_50 == '[')) && (local_50[(long)local_48 + -1] == ']')) {
          local_50 = local_50 + 1;
          local_48 = local_48 + -2;
          uVar7 = FUN_0121b4a8(&local_50);
          lVar8 = *(long *)(lVar5 + 8);
          *(undefined8 *)(lVar5 + 8) = uVar7;
          if (*(int *)(lVar8 + -4) != 0) {
            pvVar6 = (void *)(lVar8 + -8);
            iVar4 = FUN_013a0a00(0xffffffff,pvVar6);
            if (iVar4 == 1) {
              operator_delete__(pvVar6);
            }
          }
        }
      }
    }
    else {
      uVar10 = 0;
      do {
        pvVar6 = (void *)**(undefined8 **)(lVar5 + uVar10 * 8);
        iVar2 = *(int *)((long)pvVar6 + -4);
        bVar3 = iVar2 == 8;
        iVar4 = iVar2;
        if (7 < iVar2) {
          iVar4 = 8;
        }
        if (iVar4 != 0) {
          iVar4 = memcmp(pvVar6,"received",(long)iVar4);
          bVar3 = false;
          if (iVar4 == 0) {
            bVar3 = iVar2 == 8;
          }
        }
        if (bVar3) goto LAB_01115354;
        uVar10 = uVar10 + 1;
      } while (uVar1 != uVar10);
    }
  }
  return;
}

