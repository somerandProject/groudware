// rea decompile_all
// name: FUN_01117460
// address: 0x1117460
// body: available
// range: 0x1117460-0x1117593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01117460(undefined8 param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  void *__s1;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uStack_58 = param_2[1];
  local_60 = *param_2;
  uVar5 = FUN_0121d03c(param_1,&local_60);
  FUN_0121d138(uVar5,0x3a,1);
  uVar1 = *(uint *)(param_3 + 0x28);
  lVar7 = *(long *)(param_3 + 0x20);
  if (uVar1 == 0) {
    uVar8 = 0;
LAB_01117500:
    if (((uint)uVar8 != uVar1) &&
       (lVar7 = *(long *)(lVar7 + (long)(int)(uint)uVar8 * 8), lVar7 != 0)) {
      uVar5 = FUN_0121d138(param_1,0x20,1);
      puVar6 = *(undefined4 **)(lVar7 + 8);
      local_70 = &DAT_002bc31a;
      if (puVar6 != (undefined4 *)0x0) {
        local_70 = puVar6;
      }
      local_68 = puVar6[-1];
      FUN_0121d03c(uVar5,&local_70);
    }
  }
  else {
    uVar8 = 0;
    do {
      __s1 = (void *)**(undefined8 **)(lVar7 + uVar8 * 8);
      iVar2 = *(int *)((long)__s1 + -4);
      bVar3 = iVar2 == 6;
      iVar4 = iVar2;
      if (5 < iVar2) {
        iVar4 = 6;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(__s1,"method",(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 6;
        }
      }
      if (bVar3) goto LAB_01117500;
      uVar8 = uVar8 + 1;
    } while (uVar1 != uVar8);
  }
  local_80 = "Params";
  local_78 = 6;
  FUN_01117594(0x20,0x2c,param_1,param_3,0,&local_80);
  return;
}

