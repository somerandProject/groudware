// rea decompile_all
// name: FUN_01148068
// address: 0x1148068
// body: available
// range: 0x1148068-0x114827f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01148068(long *param_1,uint param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined8 local_70;
  undefined6 uStack_68;
  undefined2 uStack_62;
  undefined6 uStack_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined8 local_48;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x40);
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    FUN_0121c688(puVar4,param_4);
    uVar8 = *(undefined8 *)(param_4 + 0x18);
    uVar7 = *(undefined8 *)(param_4 + 0x10);
    uVar6 = *(undefined8 *)(param_4 + 0x1e);
    *(undefined1 *)((long)puVar4 + 0x34) = 0;
    puVar4[5] = (undefined1 *)((long)puVar4 + 0x34);
    *(undefined8 *)((long)puVar4 + 0x1e) = uVar6;
    puVar4[3] = uVar8;
    puVar4[2] = uVar7;
    *(undefined4 *)(puVar4 + 6) = 0;
    FUN_0121c688(puVar4 + 5,param_4 + 0x28);
    puVar4[7] = *(undefined8 *)(param_4 + 0x38);
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    local_80 = local_74;
    local_78 = 0;
    local_74[0] = 0;
    FUN_0121c688(&local_80,param_4);
    local_70 = *(undefined8 *)(param_4 + 0x10);
    local_58 = local_4c;
    uStack_68 = (undefined6)*(undefined8 *)(param_4 + 0x18);
    uStack_62 = (undefined2)*(undefined8 *)(param_4 + 0x1e);
    uStack_60 = (undefined6)((ulong)*(undefined8 *)(param_4 + 0x1e) >> 0x10);
    local_50 = 0;
    local_4c[0] = 0;
    FUN_0121c688(&local_58,param_4 + 0x28);
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_1[1] * 0x40);
    local_48 = *(undefined8 *)(param_4 + 0x38);
    *(undefined1 *)((long)puVar4 + 0xc) = 0;
    *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
    *(undefined4 *)(puVar4 + 1) = 0;
    FUN_0121c688(puVar4,puVar4 + -8);
    *(undefined1 *)((long)puVar4 + 0x34) = 0;
    puVar4[5] = (undefined1 *)((long)puVar4 + 0x34);
    *(undefined4 *)(puVar4 + 6) = 0;
    puVar4[3] = puVar4[-5];
    puVar4[2] = puVar4[-6];
    *(undefined8 *)((long)puVar4 + 0x1e) = *(undefined8 *)((long)puVar4 + -0x22);
    FUN_0121c688(puVar4 + 5,puVar4 + -3);
    puVar4[7] = puVar4[-1];
    lVar5 = param_1[1];
    iVar1 = (int)lVar5 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar2 = (long)(int)param_2 + 1;
      iVar3 = (int)lVar5 + ~param_2;
      iVar1 = iVar1 - (int)lVar2;
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
      FUN_01148280(*param_1 + lVar2 * 0x40,*param_1 + (long)(int)param_2 * 0x40,iVar3);
    }
    lVar5 = *param_1 + (long)(int)param_2 * 0x40;
    FUN_0121cd54(lVar5,&local_80,0,0x7fffffff);
    *(ulong *)(lVar5 + 0x18) = CONCAT26(uStack_62,uStack_68);
    *(undefined8 *)(lVar5 + 0x10) = local_70;
    *(ulong *)(lVar5 + 0x1e) = CONCAT62(uStack_60,uStack_62);
    FUN_0121cd54(lVar5 + 0x28,&local_58,0,0x7fffffff);
    *(undefined8 *)(lVar5 + 0x38) = local_48;
    FUN_0121c4d4(&local_58);
    FUN_0121c4d4(&local_80);
  }
  return;
}

