// rea decompile_all
// name: FUN_00e637dc
// address: 0xe637dc
// body: available
// range: 0xe637dc-0xe6392f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e637dc(long *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  
  uVar1 = *(uint *)(param_4 + 1);
  if (uVar1 != 0) {
    uVar6 = 0;
    lVar7 = *param_4;
    do {
      if (*(char *)(lVar7 + uVar6) == '.') {
        if (uVar1 != (uint)uVar6) {
          uStack_78 = param_2[1];
          local_80 = *param_2;
          lVar4 = FUN_0081a9b4(*param_1 + 0x10,&local_80);
          lStack_48 = CONCAT44(lStack_48._4_4_,(uint)uVar6);
          local_50 = lVar7;
          uVar3 = FUN_0121b4a8(&local_50);
          lVar7 = *(long *)(lVar4 + 8);
          *(undefined8 *)(lVar4 + 8) = uVar3;
          if (*(int *)(lVar7 + -4) != 0) {
            pvVar5 = (void *)(lVar7 + -8);
            iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
            if (iVar2 == 1) {
              operator_delete__(pvVar5);
            }
          }
          lStack_88 = param_4[1];
          local_90 = *param_4;
          uStack_98 = param_3[1];
          local_a0 = *param_3;
          lVar7 = FUN_0081a9b4(*param_1 + 0x10,&local_a0);
          local_50 = local_90;
          lStack_48 = lStack_88;
          goto LAB_00e638d8;
        }
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar1 != uVar6);
    lStack_58 = param_4[1];
    local_60 = *param_4;
    uStack_68 = param_2[1];
    local_70 = *param_2;
    lVar7 = FUN_0081a9b4(*param_1 + 0x10,&local_70);
    local_50 = local_60;
    lStack_48 = lStack_58;
LAB_00e638d8:
    uVar3 = FUN_0121b4a8(&local_50);
    lVar4 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar3;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar5 = (void *)(lVar4 + -8);
      iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar2 == 1) {
        operator_delete__(pvVar5);
      }
    }
  }
  return;
}

