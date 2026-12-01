// rea decompile_all
// name: FUN_009d4040
// address: 0x9d4040
// body: available
// range: 0x9d4040-0x9d4337 inclusive
// range: 0x9d4884-0x9d4a13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Exceeded maximum restarts with more pending */

bool FUN_009d4040(undefined8 *param_1,undefined8 *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  undefined *local_1a8;
  undefined4 local_1a0;
  undefined4 *local_160;
  ulong uStack_158;
  char *local_f8;
  int local_f0;
  char local_ec [4];
  int *local_e8;
  int local_e0;
  void *local_d8;
  undefined8 local_d0;
  undefined4 *local_c8;
  undefined4 local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [28];
  
  local_a8 = local_9c;
  bVar6 = true;
  local_a0 = 0;
  local_9c[0] = 0;
  if (*(int *)(param_1 + 1) != 0) {
    uStack_158 = param_1[1];
    local_160 = (undefined4 *)*param_1;
    local_b8 = (void *)0x0;
    local_b0 = 0;
    local_1a0 = 1;
    local_1a8 = &DAT_002b6d2b;
                    /* try { // try from 009d40a8 to 009d40c3 has its CatchHandler @ 009d4a14 */
    FUN_0121bea4(&local_b8,&local_160,&local_1a8,0x7fffffff,1);
    if ((int)local_b0 < 1) {
      bVar6 = false;
    }
    else {
      lVar8 = 0;
      do {
                    /* try { // try from 009d4104 to 009d4113 has its CatchHandler @ 009d4a44 */
        FUN_0121c350(&local_c8,(void *)((long)local_b8 + lVar8 * 0x10),0,0x7fffffff);
        local_d8 = (void *)0x0;
        local_d0 = 0;
        local_160 = &DAT_002bc31a;
        if (local_c8 != (undefined4 *)0x0) {
          local_160 = local_c8;
        }
        local_1a8 = &DAT_002ba3b1;
        uStack_158 = CONCAT44(uStack_158._4_4_,local_c0);
        local_1a0 = 1;
                    /* try { // try from 009d4144 to 009d415b has its CatchHandler @ 009d4a40 */
        FUN_0121bea4(&local_d8,&local_160,&local_1a8,0x7fffffff,1);
        if ((int)local_d0 < 1) {
          bVar6 = true;
        }
        else {
          lVar7 = 0;
          bVar6 = true;
          do {
                    /* try { // try from 009d417c to 009d418b has its CatchHandler @ 009d4a74 */
            FUN_0121c350(&local_e8,(void *)((long)local_d8 + lVar7 * 0x10),0,0x7fffffff);
            if (local_e0 == 6) {
              piVar1 = &DAT_002bc31a;
              if (local_e8 != (int *)0x0) {
                piVar1 = local_e8;
              }
              if (*piVar1 == 0x74706d65 && (short)piVar1[1] == 0x3a79) {
                local_160 = &DAT_002bc31a;
                uStack_158 = uStack_158 & 0xffffffff00000000;
                    /* try { // try from 009d41d0 to 009d41db has its CatchHandler @ 009d4a50 */
                FUN_0121cc9c(&local_e8,&local_160);
              }
            }
            iVar3 = FUN_0121de88(&local_e8,0x3a,0);
            bVar2 = false;
            local_f0 = 0;
            local_ec[0] = '\0';
            local_f8 = local_ec;
            if (iVar3 == 0x7fffffff) {
switchD_009d4334_caseD_9d42c0:
                    /* WARNING: This code block may not be properly labeled as switch case */
              iVar3 = *(int *)(param_2 + 1);
              piVar1 = &DAT_002bc31a;
              if (local_e8 != (int *)0x0) {
                piVar1 = local_e8;
              }
              if (local_e0 != iVar3) {
                if (bVar2 == false) goto LAB_009d4890;
                goto switchD_009d4334_default;
              }
              if (iVar3 == 0) {
                if (bVar2 != true) goto switchD_009d4334_default;
              }
              else {
                iVar3 = memcmp(piVar1,(void *)*param_2,(long)iVar3);
                if (bVar2 != (iVar3 == 0)) goto switchD_009d4334_default;
              }
LAB_009d4890:
              bVar6 = false;
              iVar3 = 5;
            }
            else {
                    /* try { // try from 009d4208 to 009d421b has its CatchHandler @ 009d4a5c */
              FUN_0121c350(&local_160,&local_e8,0,iVar3);
              FUN_0121cd54(&local_f8,&local_160,0,0x7fffffff);
              FUN_0121c4d4(&local_160);
                    /* try { // try from 009d423c to 009d424b has its CatchHandler @ 009d4a58 */
              FUN_0121c350(&local_160,&local_e8,iVar3 + 1,0x7fffffff);
              FUN_0121cd54(&local_e8,&local_160,0,0x7fffffff);
              FUN_0121c4d4(&local_160);
              if (local_f0 == 0) {
                bVar2 = false;
                goto switchD_009d4334_caseD_9d42c0;
              }
              bVar2 = *local_f8 == '!';
              if (bVar2) {
                    /* try { // try from 009d4280 to 009d4293 has its CatchHandler @ 009d4a4c */
                FUN_0121c350(&local_160,&local_f8,1,0x7fffffff);
                FUN_0121cd54(&local_f8,&local_160,0,0x7fffffff);
                FUN_0121c4d4(&local_160);
              }
              switch(local_f0) {
              case 0x9d42c0:
                goto switchD_009d4334_caseD_9d42c0;
              }
switchD_009d4334_default:
              iVar3 = 0;
            }
            FUN_0121c4d4(&local_f8);
            FUN_0121c4d4(&local_e8);
          } while ((iVar3 == 0) && (lVar7 = lVar7 + 1, lVar7 < (int)local_d0));
        }
        if ((int)local_d0 != 0) {
          uVar5 = (long)(int)local_d0 - 1;
          uVar4 = (uint)uVar5;
          local_d0._4_4_ = (int)((ulong)local_d0 >> 0x20);
          local_d0 = CONCAT44(local_d0._4_4_,uVar4);
          FUN_0121c4d4((void *)((long)local_d8 + uVar5 * 0x10));
          while (uVar4 != 0) {
            lVar7 = (long)(int)local_d0;
            local_d0._4_4_ = (int)((ulong)local_d0 >> 0x20);
            local_d0 = CONCAT44(local_d0._4_4_,(int)(lVar7 + -1));
            FUN_0121c4d4((void *)((long)local_d8 + (lVar7 + -1) * 0x10));
            uVar4 = (int)uVar5 - 1;
            uVar5 = (ulong)uVar4;
          }
        }
        if (local_d0._4_4_ != 0) {
          memset(local_d8,0,(long)local_d0._4_4_ << 4);
        }
        if (local_d8 != (void *)0x0) {
          operator_delete__(local_d8);
        }
        FUN_0121c4d4(&local_c8);
      } while ((!bVar6) && (lVar8 = lVar8 + 1, lVar8 < (int)local_b0));
    }
    if ((int)local_b0 != 0) {
      uVar5 = (long)(int)local_b0 - 1;
      uVar4 = (uint)uVar5;
      local_b0._4_4_ = (int)((ulong)local_b0 >> 0x20);
      local_b0 = CONCAT44(local_b0._4_4_,uVar4);
      FUN_0121c4d4((void *)((long)local_b8 + uVar5 * 0x10));
      while (uVar4 != 0) {
        lVar8 = (long)(int)local_b0;
        local_b0._4_4_ = (int)((ulong)local_b0 >> 0x20);
        local_b0 = CONCAT44(local_b0._4_4_,(int)(lVar8 + -1));
        FUN_0121c4d4((void *)((long)local_b8 + (lVar8 + -1) * 0x10));
        uVar4 = (int)uVar5 - 1;
        uVar5 = (ulong)uVar4;
      }
    }
    if (local_b0._4_4_ != 0) {
      memset(local_b8,0,(long)local_b0._4_4_ << 4);
    }
    if (local_b8 != (void *)0x0) {
      operator_delete__(local_b8);
    }
  }
  FUN_0121c4d4(&local_a8);
  return bVar6;
}

