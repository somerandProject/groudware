// rea decompile_all
// name: FUN_01164414
// address: 0x1164414
// body: available
// range: 0x1164414-0x116461f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01164414(undefined8 *param_1,int *param_2,uint *param_3,long param_4,int param_5)

{
  uint uVar1;
  undefined1 *puVar2;
  short sVar3;
  bool bVar4;
  void *pvVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  void *local_90;
  undefined8 local_88;
  void *local_80;
  int local_78;
  undefined1 *local_70;
  int local_68;
  
  local_90 = (void *)0x0;
  local_88 = 0;
  if (param_5 < 4) {
    local_90 = (void *)0x0;
    uVar8 = 0;
    local_88 = 0;
    iVar9 = 0;
  }
  else {
    uVar8 = 0;
    bVar4 = false;
    uVar11 = 0;
    iVar10 = 0;
    do {
      iVar9 = (CONCAT11(*(undefined1 *)(param_4 + (uVar11 | 2)),
                        *(undefined1 *)(param_4 + (uVar11 | 3))) + 3 & 0x1fffc) + 4;
      uVar1 = iVar9 + (int)uVar11;
      uVar6 = local_88._4_4_;
      if (param_5 < (int)uVar1) {
        uVar7 = 0;
        local_88 = (ulong)local_88._4_4_ << 0x20;
        if (uVar6 != 0) goto LAB_011645e4;
        goto LAB_011645f4;
      }
      puVar2 = (undefined1 *)(param_4 + uVar11);
      sVar3 = CONCAT11(*puVar2,*(undefined1 *)(param_4 + (uVar11 | 1)));
      if (bVar4) {
        if (sVar3 == -0x7fd8) {
          if ((int)(local_88._4_4_ - (int)local_88) < iVar9) {
                    /* try { // try from 01164510 to 01164543 has its CatchHandler @ 01164620 */
            local_70 = puVar2;
            local_68 = iVar9;
            FUN_008eb614(&local_90,&local_70);
          }
          else {
            local_78 = (int)local_88 + iVar9;
            local_88 = CONCAT44(local_88._4_4_,local_78);
            local_80 = local_90;
            local_70 = puVar2;
            local_68 = iVar9;
            FUN_0070e430(&local_80,&local_70);
          }
        }
        bVar4 = true;
        iVar9 = iVar10;
      }
      else {
        if ((int)(local_88._4_4_ - (int)local_88) < iVar9) {
          local_70 = puVar2;
          local_68 = iVar9;
          FUN_008eb614(&local_90,&local_70);
        }
        else {
          local_78 = (int)local_88 + iVar9;
          local_88 = CONCAT44(local_88._4_4_,local_78);
          local_80 = local_90;
          local_70 = puVar2;
          local_68 = iVar9;
          FUN_0070e430(&local_80,&local_70);
        }
        bVar4 = sVar3 == 8;
        iVar9 = (int)uVar11;
        uVar6 = uVar1;
        if (!bVar4) {
          iVar9 = iVar10;
          uVar6 = uVar8;
        }
        uVar8 = uVar6;
      }
      uVar11 = (ulong)uVar1;
      iVar10 = iVar9;
    } while (3 < (int)(param_5 - uVar1));
  }
  pvVar5 = (void *)*param_1;
  *param_1 = local_90;
  uVar6 = *(uint *)((long)param_1 + 0xc);
  param_1[1] = local_88;
  uVar7 = 1;
  *param_2 = iVar9;
  *param_3 = uVar8;
  local_88 = (ulong)uVar6 << 0x20;
  local_90 = pvVar5;
  if (uVar6 != 0) {
LAB_011645e4:
    memset(local_90,0,(long)(int)uVar6);
  }
LAB_011645f4:
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  return uVar7;
}

