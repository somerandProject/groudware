// rea decompile_all
// name: FUN_011cf2a0
// address: 0x11cf2a0
// body: available
// range: 0x11cf2a0-0x11cf637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011cf2a0(undefined8 param_1,long *param_2,long *param_3,undefined8 *param_4)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  size_t __n;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  int iVar10;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  ulong local_d8 [3];
  undefined4 local_c0;
  undefined2 local_bc;
  undefined6 local_b8;
  undefined2 uStack_b2;
  undefined6 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined2 local_98;
  undefined4 local_94;
  uint local_90;
  void *local_88;
  undefined8 local_80;
  undefined1 local_78;
  byte local_77;
  byte bStack_76;
  byte bStack_75;
  byte bStack_74;
  byte local_73;
  byte local_72;
  byte local_71;
  long local_70;
  long lStack_68;
  
  local_d8[0] = 0;
  local_d8[1] = 0;
  local_bc = 0xffff;
  *param_4 = "Status Report: Unexpected end of data.";
  local_c0 = 0;
  *(undefined4 *)(param_4 + 1) = 0x26;
  iVar10 = (int)param_2[1];
  local_d8[2] = 0;
  local_b8 = 0;
  uStack_b2 = 0;
  uStack_b0 = 0;
  local_94 = 0;
  local_90 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  local_78 = 0xff;
  local_88 = (void *)0x0;
  local_80 = 0;
  local_77 = 0;
  bStack_76 = 0;
  bStack_75 = 0;
  bStack_74 = 0;
  local_73 = 0;
  local_72 = 0;
  local_71 = 0;
  if (0 < iVar10) {
    *(undefined4 *)(param_4 + 1) = 0x2b;
    *param_4 = "Status Report: Not a Status Report message.";
    pbVar7 = (byte *)*param_2;
    if ((*pbVar7 & 3) == 2) {
      local_73 = *pbVar7 >> 2 & 1;
      local_72 = *pbVar7 >> 3 & 1;
      local_71 = *pbVar7 >> 5 & 1;
      bVar2 = *pbVar7;
      *(int *)(param_2 + 1) = iVar10 + -1;
      *param_2 = (long)(pbVar7 + 1);
      bStack_74 = bVar2 >> 6 & 1;
      *(undefined4 *)(param_4 + 1) = 0x26;
      *param_4 = "Status Report: Unexpected end of data.";
      if (iVar10 != 0 && iVar10 + -1 != 0) {
        bVar2 = pbVar7[1];
        *(int *)(param_2 + 1) = iVar10 + -2;
        *param_2 = (long)(pbVar7 + 2);
        lStack_68 = param_2[1];
        local_70 = *param_2;
        local_d8[0] = (ulong)bVar2;
                    /* try { // try from 011cf3c8 to 011cf423 has its CatchHandler @ 011cf63c */
        uVar5 = FUN_011cba7c((ulong)local_d8 | 4,0,&local_70,param_2,param_4);
        if ((uVar5 & 1) != 0) {
          lStack_e8 = param_2[1];
          local_f0 = *param_2;
          uVar5 = FUN_011cbc4c(&local_b8,&local_f0,param_2,param_4);
          if ((uVar5 & 1) != 0) {
            lStack_f8 = param_2[1];
            local_100 = *param_2;
            uVar5 = FUN_011cbc4c((long)&local_a8 + 4,&local_100,param_2,param_4);
            if ((uVar5 & 1) != 0) {
              *param_4 = "Status Report: Unexpected end of data.";
              *(undefined4 *)(param_4 + 1) = 0x26;
              if (0 < (int)param_2[1]) {
                puVar8 = (undefined1 *)*param_2;
                iVar10 = (int)param_2[1] + -1;
                pbVar7 = puVar8 + 1;
                local_78 = *puVar8;
                *(int *)(param_2 + 1) = iVar10;
                *param_2 = (long)pbVar7;
                if (iVar10 == 0) {
                  if ((((local_77 & 1) != 0) || ((local_77 >> 1 & 1) != 0)) ||
                     ((local_77 >> 2 & 1) != 0)) {
                    uVar9 = 0;
                    *param_4 = "Status Report: Unexpected end of data.";
                    *(undefined4 *)(param_4 + 1) = 0x26;
                    goto LAB_011cf56c;
                  }
                }
                else {
                  *(undefined4 *)(param_4 + 1) = 0x2c;
                  *param_4 = "Parameter Indicator: Unexpected end of data.";
                  bVar2 = *pbVar7 & 7;
                  iVar4 = iVar10;
                  if ((char)*pbVar7 < '\0') {
                    do {
                      *(undefined4 *)(param_4 + 1) = 0x2c;
                      *param_4 = "Parameter Indicator: Unexpected end of data.";
                      if (iVar4 < 2) goto LAB_011cf498;
                      pcVar1 = puVar8 + 2;
                      iVar4 = iVar4 + -1;
                      puVar8 = puVar8 + 1;
                    } while (*pcVar1 < '\0');
                    local_77 = bVar2;
                    if (param_2 != (long *)0x0) goto LAB_011cf488;
                  }
                  else {
LAB_011cf488:
                    iVar10 = iVar4 + -1;
                    pbVar7 = puVar8 + 2;
                    *(int *)(param_2 + 1) = iVar10;
                    *param_2 = (long)pbVar7;
                    local_77 = bVar2;
                  }
LAB_011cf498:
                  pbVar6 = pbVar7;
                  iVar4 = iVar10;
                  if ((local_77 & 1) != 0) {
                    iVar4 = iVar10 + -1;
                    *param_4 = "Status Report: Unexpected end of data.";
                    *(undefined4 *)(param_4 + 1) = 0x26;
                    if (iVar10 < 1) goto LAB_011cf568;
                    pbVar6 = pbVar7 + 1;
                    bStack_76 = *pbVar7;
                    *(int *)(param_2 + 1) = iVar4;
                    *param_2 = (long)pbVar6;
                  }
                  pbVar7 = pbVar6;
                  iVar10 = iVar4;
                  if ((local_77 >> 1 & 1) != 0) {
                    iVar10 = iVar4 + -1;
                    *param_4 = "Status Report: Unexpected end of data.";
                    *(undefined4 *)(param_4 + 1) = 0x26;
                    if (iVar4 < 1) goto LAB_011cf568;
                    pbVar7 = pbVar6 + 1;
                    bStack_75 = *pbVar6;
                    *(int *)(param_2 + 1) = iVar10;
                    *param_2 = (long)pbVar7;
                  }
                  if ((local_77 >> 2 & 1) != 0) {
                    *param_4 = "Status Report: Unexpected end of data.";
                    *(undefined4 *)(param_4 + 1) = 0x26;
                    if (0 < iVar10) {
                      bVar2 = *pbVar7;
                      *(int *)(param_2 + 1) = iVar10 + -1;
                      *param_2 = (long)(pbVar7 + 1);
                      local_90 = (uint)bVar2;
                      iVar4 = FUN_011ce83c(&bStack_75);
                      *(undefined4 *)(param_4 + 1) = 0x26;
                      *param_4 = "Status Report: Unexpected end of data.";
                      if (iVar4 < iVar10) {
                        local_70 = *param_2;
                        lStack_68 = CONCAT44(lStack_68._4_4_,iVar4);
                    /* try { // try from 011cf544 to 011cf54b has its CatchHandler @ 011cf638 */
                        FUN_0070e558(&local_88,&local_70);
                        *(int *)(param_2 + 1) = (int)param_2[1] - iVar4;
                        *param_2 = *param_2 + (long)iVar4;
                        goto LAB_011cf5c4;
                      }
                    }
                    goto LAB_011cf568;
                  }
                }
LAB_011cf5c4:
                FUN_011cf650(param_1,local_d8);
                if (param_3 == (long *)0x0) {
                  uVar9 = 1;
                }
                else {
                  *(int *)(param_3 + 1) = (int)param_2[1];
                  uVar9 = 1;
                  *param_3 = *param_2;
                }
                goto LAB_011cf56c;
              }
            }
          }
        }
      }
    }
  }
LAB_011cf568:
  uVar9 = 0;
LAB_011cf56c:
  uVar3 = local_80._4_4_;
  __n = (size_t)(int)local_80._4_4_;
  local_80 = (ulong)local_80._4_4_ << 0x20;
  if (uVar3 != 0) {
    memset(local_88,0,__n);
  }
  if (local_88 != (void *)0x0) {
    operator_delete__(local_88);
  }
  return uVar9;
}

