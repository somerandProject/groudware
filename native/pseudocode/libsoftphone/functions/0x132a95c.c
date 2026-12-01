// rea decompile_all
// name: FUN_0132a95c
// address: 0x132a95c
// body: available
// range: 0x132a95c-0x132aaab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0132a95c(int *param_1,undefined8 *param_2,int param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined1 auStack_80 [16];
  ulong local_70;
  ulong uStack_68;
  char *local_60;
  ulong local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  char *local_40;
  undefined4 local_38;
  
  uVar3 = epoll_wait(*param_1,(epoll_event *)*param_2,*(int *)(param_2 + 1),param_3);
  if ((int)uVar3 < 0) {
    if (param_4 != (long *)0x0) {
      puVar4 = (uint *)__errno();
      uVar2 = *puVar4;
      uVar5 = FUN_01236a60((ulong)uVar2);
      local_40 = "epoll_wait()";
      local_38 = 0xc;
      FUN_0121c414(auStack_80,&local_40);
      local_50 = local_44;
      local_60 = "/builds/master/acrobits/ali/src/Unix/Android/ali_nix_epoll.cpp";
      local_48 = 0;
      local_58 = 0x700000003e;
      local_44[0] = 0;
      local_70 = (ulong)uVar2;
      uStack_68 = uVar5;
      FUN_0121c688(&local_50,auStack_80);
      iVar1 = (int)param_4[1];
      if (iVar1 == *(int *)((long)param_4 + 0xc)) {
                    /* try { // try from 0132aa24 to 0132aa37 has its CatchHandler @ 0132aaac */
        FUN_00d236cc(param_4,(long)iVar1,0,&local_70);
      }
      else {
        puVar6 = (ulong *)(*param_4 + (long)iVar1 * 0x30);
        puVar6[1] = uStack_68;
        *puVar6 = local_70;
        puVar6[3] = local_58;
        puVar6[2] = (ulong)local_60;
        *(undefined4 *)(puVar6 + 5) = 0;
        *(undefined1 *)((long)puVar6 + 0x2c) = 0;
        puVar6[4] = (ulong)((long)puVar6 + 0x2c);
        FUN_0121c688(puVar6 + 4,&local_50);
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      }
      FUN_0121c4d4(&local_50);
      FUN_0121c4d4(auStack_80);
    }
  }
  else {
    *(uint *)(param_2 + 1) = uVar3;
  }
  return ~uVar3 >> 0x1f;
}

