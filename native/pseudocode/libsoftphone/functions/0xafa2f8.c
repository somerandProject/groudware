// rea decompile_all
// name: FUN_00afa2f8
// address: 0xafa2f8
// body: available
// range: 0xafa2f8-0xafa457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00afa2f8(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  char *__cp;
  addrinfo local_70;
  undefined8 uStack_40;
  addrinfo *local_38;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar1 == 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      __cp = *(char **)(param_1 + 0x10);
      uVar1 = inet_addr(__cp);
      if (uVar1 == 0xffffffff) {
        local_70.ai_addr._0_4_ = 0;
        local_70.ai_addr._4_2_ = 0;
        local_70.ai_addr._6_2_ = 0;
        local_70.ai_addrlen = 0;
        local_70._20_4_ = 0;
        local_70.ai_next = (addrinfo *)0x0;
        local_70.ai_canonname._0_4_ = 0;
        local_70.ai_canonname._4_2_ = 0;
        local_70.ai_canonname._6_2_ = 0;
        local_70.ai_protocol = 0;
        local_70.ai_flags = 0;
        local_70.ai_family = 2;
        local_70.ai_socktype = 2;
        iVar2 = getaddrinfo(__cp,(char *)0x0,&local_70,&local_38);
        if ((iVar2 == 0) && (local_38->ai_family == 2)) {
          uVar1 = (*(uint *)(local_38->ai_canonname + 4) & 0xff00ff00) >> 8 |
                  (*(uint *)(local_38->ai_canonname + 4) & 0xff00ff) << 8;
          uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
          freeaddrinfo(local_38);
        }
        else {
          uVar1 = 0xffffffff;
        }
      }
      local_70._0_8_ = (long)&local_70 + 0xc;
      local_70.ai_next = (addrinfo *)((long)&uStack_40 + 4);
      local_70.ai_socktype = 0;
      local_70.ai_protocol = 0;
      local_70.ai_canonname._4_2_ = *(undefined2 *)(param_1 + 0x34);
      uStack_40 = 0;
      local_70.ai_addr._4_2_ = 0;
      local_70.ai_addr._6_2_ = 0;
      local_70.ai_canonname._0_4_ = 0;
      local_70._20_4_ = 0;
      local_70.ai_addr._0_4_ = 0;
      local_70.ai_addrlen = uVar1;
      FUN_0121cd54((undefined8 *)(param_1 + 0x10),&local_70,0,0x7fffffff);
      *(ulong *)(param_1 + 0x28) =
           CONCAT26(local_70.ai_addr._6_2_,CONCAT24(local_70.ai_addr._4_2_,local_70.ai_addr._0_4_));
      *(ulong *)(param_1 + 0x20) = CONCAT44(local_70._20_4_,local_70.ai_addrlen);
      *(ulong *)(param_1 + 0x2e) =
           CONCAT26(local_70.ai_canonname._4_2_,
                    CONCAT42(local_70.ai_canonname._0_4_,local_70.ai_addr._6_2_));
      FUN_0121cd54(param_1 + 0x38,(addrinfo **)((long)&local_70 + 0x28U),0,0x7fffffff);
      FUN_0121c4d4((addrinfo **)((long)&local_70 + 0x28U));
      FUN_0121c4d4(&local_70);
      uVar1 = *(uint *)(param_1 + 0x20);
      if (uVar1 != 0) goto LAB_00afa318;
    }
    uVar3 = 0;
  }
  else {
LAB_00afa318:
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    uVar3 = 1;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined2 *)(param_1 + 0x48) = 2;
    *(uint *)(param_1 + 0x4c) = uVar1 >> 0x10 | uVar1 << 0x10;
    *(ushort *)(param_1 + 0x4a) =
         *(ushort *)(param_1 + 0x34) >> 8 | *(ushort *)(param_1 + 0x34) << 8;
  }
  return uVar3;
}

