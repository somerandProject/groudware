// rea decompile_all
// name: FUN_0110a214
// address: 0x110a214
// body: available
// range: 0x110a214-0x110a39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0110a214(undefined8 param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  void *__s1;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long local_80;
  int local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar4 = *(uint *)(param_2 + 0x28);
  lVar6 = *(long *)(param_2 + 0x20);
  if (uVar4 == 0) {
    uVar7 = 0;
LAB_0110a2a0:
    if (((uint)uVar7 != uVar4) &&
       (lVar6 = *(long *)(lVar6 + (long)(int)(uint)uVar7 * 8), lVar6 != 0)) {
      lVar6 = *(long *)(lVar6 + 8);
      iVar3 = *(int *)(lVar6 + -4);
      if (iVar3 != 0) {
        local_80 = lVar6;
        local_78 = iVar3;
        uVar5 = FUN_0110a39c(param_1,&local_80);
        FUN_0121d138(uVar5,0x20,1);
      }
    }
  }
  else {
    uVar7 = 0;
    do {
      __s1 = (void *)**(undefined8 **)(lVar6 + uVar7 * 8);
      iVar1 = *(int *)((long)__s1 + -4);
      bVar2 = iVar1 == 0xc;
      iVar3 = iVar1;
      if (0xb < iVar1) {
        iVar3 = 0xc;
      }
      if (iVar3 != 0) {
        iVar3 = memcmp(__s1,"display-name",(long)iVar3);
        bVar2 = false;
        if (iVar3 == 0) {
          bVar2 = iVar1 == 0xc;
        }
      }
      if (bVar2) goto LAB_0110a2a0;
      uVar7 = uVar7 + 1;
    } while (uVar4 != uVar7);
  }
  uVar5 = FUN_0121d138(param_1,0x3c,1);
  local_68 = 3;
  local_70 = "Uri";
  uVar4 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_70,0xffffffff);
  if (((int)uVar4 < 0) ||
     (lVar6 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar4 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  uVar5 = FUN_0110a480(uVar5,lVar6,param_3);
  FUN_0121d138(uVar5,0x3e,1);
  local_70 = "Params";
  local_68 = 6;
  FUN_01117594(0x3b,0x3b,param_1,param_2,1,&local_70);
  return param_1;
}

