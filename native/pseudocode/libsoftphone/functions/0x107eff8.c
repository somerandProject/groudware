// rea decompile_all
// name: FUN_0107eff8
// address: 0x107eff8
// body: available
// range: 0x107eff8-0x107f30b inclusive
// range: 0x107f364-0x107f383 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107eff8(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  char *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char *local_d0;
  ulong uStack_c8;
  char *local_c0;
  ulong uStack_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_68;
  
  lVar2 = *param_2;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
                    /* try { // try from 0107f034 to 0107f0a7 has its CatchHandler @ 0107f3ac */
  (**(code **)(lVar2 + 0x10))(param_2,param_1);
  local_80 = (char *)0x0;
  uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,6);
  local_c0 = " [%{}]";
  local_90 = (char *)0x0;
  uStack_88 = 0;
  uStack_98 = uStack_b8;
  local_a0 = " [%{}]";
  FUN_0117da1c(&local_80,&local_90,&local_c0,&local_a0);
  uStack_a8 = uStack_78;
  local_b0 = local_80;
  FUN_0117db64(param_1,&local_b0);
  FUN_0109b920(param_2 + 1,param_1);
  FUN_0117dc58(param_1,&local_c0);
  if (param_2[3] != 0) {
    lVar2 = param_2[3] + 8;
    do {
      local_e0 = "\n.. while %{} [%{}]";
      uStack_d8 = 0x13;
      uStack_98 = CONCAT44(uStack_d4,0x13);
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      local_90 = (char *)0x0;
      uStack_88 = 0;
      local_a0 = "\n.. while %{} [%{}]";
                    /* try { // try from 0107f0e8 to 0107f197 has its CatchHandler @ 0107f328 */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(param_1,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_c0 = "";
      if (*(char **)(lVar2 + 0x10) != (char *)0x0) {
        local_c0 = *(char **)(lVar2 + 0x10);
      }
      uStack_b8 = CONCAT44(uStack_b8._4_4_,*(undefined4 *)(lVar2 + 0x18));
      local_d0 = local_90;
      FUN_0117d7a0(param_1,&local_c0,&local_d0);
      uStack_98 = CONCAT44(uStack_d4,uStack_d8);
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      local_90 = (char *)0x0;
      uStack_88 = 0;
      local_a0 = local_e0;
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(param_1,&local_b0);
      FUN_0109b920(lVar2,param_1);
      FUN_0117dc58(param_1,&local_e0);
      lVar2 = *(long *)(lVar2 + 0x20);
    } while (lVar2 != 0);
  }
  lVar3 = 0;
  iVar4 = 0;
  lVar2 = 0x28;
  do {
    lVar1 = *(long *)((long)param_2 + lVar2);
    if (lVar1 == 0) {
      return;
    }
    if (lVar3 == lVar1) {
      iVar4 = iVar4 + 1;
    }
    else {
      if (1 < iVar4) {
        local_d0 = " (%{} recursions)";
        uStack_c8 = CONCAT44(uStack_c8._4_4_,0x11);
        local_90 = (char *)0x0;
        uStack_88 = 0;
        local_a0 = (char *)0x0;
        uStack_98 = uStack_98 & 0xffffffff00000000;
        uStack_a8 = uStack_c8;
        local_b0 = " (%{} recursions)";
                    /* try { // try from 0107f214 to 0107f267 has its CatchHandler @ 0107f310 */
        FUN_0117da1c(&local_90,&local_a0,&local_d0,&local_b0);
        uStack_b8 = CONCAT44(uStack_84,uStack_88);
        local_c0 = local_90;
        FUN_0117db64(param_1,&local_c0);
        uStack_78 = uStack_98;
        local_80 = local_a0;
        FUN_0117e344(param_1,iVar4,0,4,&local_80);
        FUN_0117dc58(param_1,&local_d0);
        lVar1 = *(long *)((long)param_2 + lVar2);
      }
                    /* try { // try from 0107f26c to 0107f277 has its CatchHandler @ 0107f30c */
      FUN_012376f4(&local_70,lVar1);
      local_e0 = "\n.. from %{}";
      uStack_d8 = 0xc;
      uStack_98 = CONCAT44(uStack_d4,0xc);
      local_80 = (char *)0x0;
      uStack_78 = uStack_78 & 0xffffffff00000000;
      local_90 = (char *)0x0;
      uStack_88 = 0;
      local_a0 = "\n.. from %{}";
                    /* try { // try from 0107f298 to 0107f2fb has its CatchHandler @ 0107f314 */
      FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
      uStack_a8 = uStack_78;
      local_b0 = local_80;
      FUN_0117db64(param_1,&local_b0);
      uStack_c8 = CONCAT44(uStack_84,uStack_88);
      local_c0 = "";
      if (local_70 != (char *)0x0) {
        local_c0 = local_70;
      }
      uStack_b8 = CONCAT44(uStack_b8._4_4_,local_68);
      local_d0 = local_90;
      FUN_0117d7a0(param_1,&local_c0,&local_d0);
      FUN_0117dc58(param_1,&local_e0);
      FUN_0121c4d4(&local_70);
      iVar4 = 1;
      lVar3 = lVar1;
    }
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0xf0);
  return;
}

