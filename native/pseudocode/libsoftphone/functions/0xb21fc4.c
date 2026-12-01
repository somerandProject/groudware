// rea decompile_all
// name: FUN_00b21fc4
// address: 0xb21fc4
// body: available
// range: 0xb21fc4-0xb2267b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b21fc4(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint *puVar5;
  byte *pbVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  uint *local_f0;
  undefined4 local_e8;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  uint *local_b0;
  int iStack_a8;
  uint uStack_a4;
  undefined7 uStack_a0;
  byte local_99;
  uint *local_98;
  undefined8 local_90;
  uint *local_88;
  undefined8 local_80;
  uint *local_78;
  int iStack_70;
  uint auStack_6c [3];
  
  iVar8 = *(int *)(param_2 + 1);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
                    /* try { // try from 00b22008 to 00b2200f has its CatchHandler @ 00b22698 */
  FUN_0121cf3c(param_1,iVar8 + 0x100);
  local_88 = (uint *)((long)&local_80 + 4);
  local_98 = (uint *)((long)&local_90 + 4);
  lVar7 = (long)*(int *)(param_2 + 1);
  local_80 = 0;
  local_90 = 0;
  if (*(int *)(param_2 + 1) != 0) {
    uVar9 = 0;
    iVar8 = 0;
    pbVar6 = (byte *)*param_2;
    do {
      switch(uVar9) {
      case 0:
        if (*pbVar6 == 0x25) {
          uVar9 = 1;
          FUN_0121d138(&local_88,0x25,1);
        }
        else {
                    /* try { // try from 00b2242c to 00b2250f has its CatchHandler @ 00b226f8 */
          FUN_0121d138(param_1,*pbVar6,1);
LAB_00b22450:
          uVar9 = 0;
        }
        break;
      case 1:
        bVar1 = *pbVar6;
        if (9 < bVar1 - 0x30) {
          if (bVar1 == 0x25) {
            FUN_0121d138(param_1,bVar1,1);
            goto LAB_00b22450;
          }
          goto switchD_00b220c0_caseD_3;
        }
        FUN_0121d138(&local_98,bVar1,1);
LAB_00b22120:
        uVar9 = 2;
        break;
      case 2:
        bVar1 = *pbVar6;
        if (bVar1 - 0x30 < 10) {
          FUN_0121d138(&local_98,bVar1,1);
          goto LAB_00b22120;
        }
        if (bVar1 != 0x24) {
          local_b0 = &DAT_002bc31a;
          if (local_98 != (uint *)0x0) {
            local_b0 = local_98;
          }
          iStack_a8 = (int)local_90;
          FUN_0121d03c(&local_88,&local_b0);
          local_90 = local_90 & 0xffffffff00000000;
          *(undefined1 *)local_98 = 0;
          goto switchD_00b220c0_caseD_3;
        }
        uVar9 = 3;
        break;
      case 3:
switchD_00b220c0_caseD_3:
        uVar3 = (ulong)*pbVar6;
        if ((0x30 < *pbVar6) || ((1L << (uVar3 & 0x3f) & 0x1280900000000U) == 0)) goto LAB_00b2212c;
        FUN_0121d138(&local_88,uVar3,1);
        uVar9 = 4;
        break;
      case 4:
        uVar3 = (ulong)*pbVar6;
LAB_00b2212c:
        if ((int)uVar3 != 0x2a) {
          if ((int)uVar3 - 0x30U < 10) {
            FUN_0121d138(&local_88,uVar3,1);
            goto LAB_00b221f8;
          }
          goto LAB_00b22200;
        }
        FUN_0121d138(&local_88,uVar3,1);
        uVar9 = 6;
        break;
      case 5:
        uVar3 = (ulong)*pbVar6;
        if (9 < *pbVar6 - 0x30) goto LAB_00b22200;
        FUN_0121d138(&local_88,uVar3,1);
LAB_00b221f8:
        uVar9 = 5;
        break;
      case 6:
        uVar3 = (ulong)*pbVar6;
LAB_00b22200:
        if ((int)uVar3 != 0x2e) goto LAB_00b2221c;
        FUN_0121d138(&local_88,uVar3,1);
        uVar9 = 7;
        break;
      case 7:
        bVar1 = *pbVar6;
        if (bVar1 == 0x2a) {
          FUN_0121d138(&local_88,bVar1,1);
          uVar9 = 9;
          break;
        }
        if (bVar1 - 0x30 < 10) {
          FUN_0121d138(&local_88,bVar1,1);
          goto LAB_00b22480;
        }
        local_b0 = &DAT_002bc31a;
        if (local_88 != (uint *)0x0) {
          local_b0 = local_88;
        }
        iStack_a8 = (int)local_80;
        FUN_0121d03c(param_1,&local_b0);
        puVar5 = local_88;
        goto LAB_00b225d0;
      case 8:
        uVar3 = (ulong)*pbVar6;
        if (9 < *pbVar6 - 0x30) goto LAB_00b2221c;
        FUN_0121d138(&local_88,uVar3,1);
LAB_00b22480:
        uVar9 = 8;
        break;
      case 9:
        uVar3 = (ulong)*pbVar6;
LAB_00b2221c:
        uVar2 = (int)uVar3 - 0x4c;
        if (uVar2 < 0x2f) {
          if ((1L << ((ulong)uVar2 & 0x3f) & 0x410040000001U) != 0) {
                    /* try { // try from 00b22088 to 00b2228f has its CatchHandler @ 00b226f8 */
            FUN_0121d138(&local_88,uVar3,1);
            goto LAB_00b22094;
          }
          if ((1L << ((ulong)uVar2 & 0x3f) & 0x110000000U) != 0) {
            FUN_0121d138(&local_88,uVar3,1);
            uVar9 = 10;
            break;
          }
        }
        goto LAB_00b2225c;
      case 10:
        uVar3 = (ulong)*pbVar6;
        if ((*pbVar6 | 4) != 0x6c) goto LAB_00b2225c;
        FUN_0121d138(&local_88,uVar3,1);
LAB_00b22094:
        uVar9 = 0xb;
        break;
      case 0xb:
        uVar3 = (ulong)*pbVar6;
LAB_00b2225c:
        uVar2 = (int)uVar3 - 0x41;
        if ((uVar2 < 0x38) && ((1L << ((ulong)uVar2 & 0x3f) & 0x94e17d00800071U) != 0)) {
          FUN_0121d138(&local_88,uVar3,1);
          if ((int)local_90 == 0) {
            local_b0 = (uint *)0x0;
            iStack_a8 = 0;
            uStack_a4 = 0;
            uStack_a0 = 0;
            lVar4 = *param_3 + (long)iVar8 * 0x18;
            local_99 = 0x28;
            bVar1 = *(byte *)(lVar4 + 0x17);
            if (bVar1 < 0x28) {
              if (bVar1 == 0) {
                local_99 = 0;
                    /* try { // try from 00b22568 to 00b22577 has its CatchHandler @ 00b22684 */
                FUN_0121c350(&local_b0,lVar4 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
              }
              else {
                    /* try { // try from 00b22420 to 00b22427 has its CatchHandler @ 00b22684 */
                FUN_00b26794(&local_b0);
              }
            }
                    /* try { // try from 00b22578 to 00b2258b has its CatchHandler @ 00b22688 */
            FUN_00b20e40(param_1,&local_88,pbVar6,&local_b0);
            if (local_99 < 0x28) {
              if (local_99 == 5) {
                FUN_0121c8d0(&local_b0);
              }
              else if (local_99 == 0) {
                FUN_0121c4d4(&local_b0);
              }
            }
            iVar8 = iVar8 + 1;
          }
          else {
            iStack_70 = (int)local_90;
            local_f0 = (uint *)0x0;
            local_b0 = &DAT_002bc31a;
            if (local_98 != (uint *)0x0) {
              local_b0 = local_98;
            }
            iStack_a8 = (int)local_90;
            uStack_a4 = auStack_6c[0];
                    /* try { // try from 00b222b8 to 00b222cf has its CatchHandler @ 00b226f4 */
            local_78 = local_b0;
            uVar3 = FUN_01051e1c(&local_f0,0xffffffff80000000,0x7fffffff,&local_b0,&local_78);
            if (((uVar3 & 1) == 0) || (iStack_70 != 0)) {
                    /* try { // try from 00b222dc to 00b222ef has its CatchHandler @ 00b226f0 */
              FUN_0121c350(auStack_e0,&local_98,0,0x7fffffff);
                    /* try { // try from 00b222f0 to 00b22303 has its CatchHandler @ 00b226e0 */
              FUN_0121dcc0(auStack_e0,0,0x25,1);
              local_c8 = 0;
              local_c4[0] = 0;
              local_d0 = local_c4;
              FUN_0121c688(&local_d0,auStack_e0);
                    /* try { // try from 00b22320 to 00b2232f has its CatchHandler @ 00b226d0 */
              FUN_0121d138(&local_d0,0x24,1);
              local_b8 = 0;
              local_b4[0] = 0;
              local_c0 = local_b4;
              FUN_0121c688(&local_c0,&local_d0);
                    /* try { // try from 00b2234c to 00b2235f has its CatchHandler @ 00b226c0 */
              FUN_0121c350(&local_f0,&local_88,1,0x7fffffff);
              local_b0 = &DAT_002bc31a;
              if (local_f0 != (uint *)0x0) {
                local_b0 = local_f0;
              }
              iStack_a8 = local_e8;
                    /* try { // try from 00b22378 to 00b22383 has its CatchHandler @ 00b226b0 */
              FUN_0121d03c(&local_c0,&local_b0);
              iStack_70 = 0;
              auStack_6c[0] = auStack_6c[0] & 0xffffff00;
              local_78 = auStack_6c;
              FUN_0121c688(&local_78,&local_c0);
              local_b0 = &DAT_002bc31a;
              if (local_78 != (uint *)0x0) {
                local_b0 = local_78;
              }
              iStack_a8 = iStack_70;
                    /* try { // try from 00b223b8 to 00b223c3 has its CatchHandler @ 00b226a0 */
              FUN_0121d03c(param_1,&local_b0);
              FUN_0121c4d4(&local_78);
              FUN_0121c4d4(&local_f0);
              FUN_0121c4d4(&local_c0);
              FUN_0121c4d4(&local_d0);
              FUN_0121c4d4(auStack_e0);
            }
            else {
              local_b0 = (uint *)0x0;
              iStack_a8 = 0;
              uStack_a4 = 0;
              uStack_a0 = 0;
              lVar4 = *param_3 + (long)((int)local_f0 + -1) * 0x18;
              local_99 = 0x28;
              bVar1 = *(byte *)(lVar4 + 0x17);
              if (bVar1 < 0x28) {
                if (bVar1 == 0) {
                  local_99 = 0;
                    /* try { // try from 00b225f8 to 00b22607 has its CatchHandler @ 00b2267c */
                  FUN_0121c350(&local_b0,lVar4 + 7U & 0xfffffffffffffff8,0,0x7fffffff);
                }
                else {
                    /* try { // try from 00b22550 to 00b22557 has its CatchHandler @ 00b2267c */
                  FUN_00b26794(&local_b0);
                }
              }
                    /* try { // try from 00b22608 to 00b2261b has its CatchHandler @ 00b22680 */
              FUN_00b20e40(param_1,&local_88,pbVar6,&local_b0);
              if (local_99 < 0x28) {
                if (local_99 == 5) {
                  FUN_0121c8d0(&local_b0);
                }
                else if (local_99 == 0) {
                  FUN_0121c4d4(&local_b0);
                }
              }
            }
          }
        }
        else {
                    /* try { // try from 00b225dc to 00b225e7 has its CatchHandler @ 00b226f8 */
          FUN_0121d138(param_1,uVar3,1);
        }
        *(undefined1 *)local_88 = 0;
        local_90 = local_90 & 0xffffffff00000000;
        puVar5 = local_98;
LAB_00b225d0:
        local_80 = local_80 & 0xffffffff00000000;
        uVar9 = 0;
        *(undefined1 *)puVar5 = 0;
      }
      pbVar6 = pbVar6 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_88);
  return;
}

