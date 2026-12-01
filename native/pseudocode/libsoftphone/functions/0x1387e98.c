// rea decompile_all
// name: FUN_01387e98
// address: 0x1387e98
// body: available
// range: 0x1387e98-0x1388693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x138868c to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1388690 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01387e98(long *param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  bool bVar18;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  char *pcVar23;
  uint uVar24;
  char *pcVar25;
  byte *pbVar26;
  byte *pbVar27;
  undefined8 *puVar28;
  long lVar29;
  long *plVar30;
  ulong uVar31;
  ulong uVar32;
  void *pvVar33;
  undefined1 auVar34 [16];
  long local_98;
  undefined1 local_90 [16];
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined1 local_68 [8];
  ulong local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  pcVar23 = (char *)*param_1;
  pcVar25 = (char *)param_1[1];
  if ((pcVar25 == pcVar23) || ((cVar2 = *pcVar23, cVar2 != 'T' && (cVar2 != 'G')))) {
    local_70 = (local_70 >> 0x10 & 0xffff) << 0x10;
    local_68[0] = 0;
    local_60 = param_1[0x5b] - param_1[0x5a] >> 3;
    puVar21 = (undefined8 *)FUN_01389784(param_1,&local_70);
    auVar16._8_8_ = local_90._8_8_;
    auVar16._0_8_ = local_90._0_8_;
    auVar15._8_8_ = local_90._8_8_;
    auVar15._0_8_ = local_90._0_8_;
    auVar14._8_8_ = local_90._8_8_;
    auVar14._0_8_ = local_90._0_8_;
    auVar13._8_8_ = local_90._8_8_;
    auVar13._0_8_ = local_90._0_8_;
    auVar12._8_8_ = local_90._8_8_;
    auVar12._0_8_ = local_90._0_8_;
    auVar11._8_8_ = local_90._8_8_;
    auVar11._0_8_ = local_90._0_8_;
    auVar10._8_8_ = local_90._8_8_;
    auVar10._0_8_ = local_90._0_8_;
    auVar9._8_8_ = local_90._8_8_;
    auVar9._0_8_ = local_90._0_8_;
    auVar8._8_8_ = local_90._8_8_;
    auVar8._0_8_ = local_90._0_8_;
    auVar7._8_8_ = local_90._8_8_;
    auVar7._0_8_ = local_90._0_8_;
    auVar6._8_8_ = local_90._8_8_;
    auVar6._0_8_ = local_90._0_8_;
    auVar5._8_8_ = local_90._8_8_;
    auVar5._0_8_ = local_90._0_8_;
    auVar34._8_8_ = local_90._8_8_;
    auVar34._0_8_ = local_90._0_8_;
    local_78 = puVar21;
    if (puVar21 == (undefined8 *)0x0) goto LAB_01388280;
    lVar19 = param_1[0x5a];
    uVar20 = param_1[0x5b] - lVar19 >> 3;
    if (uVar20 <= local_60) {
LAB_01388070:
      param_1[0x5b] = lVar19 + local_60 * 8;
LAB_01388078:
      pbVar27 = (byte *)*param_1;
      pbVar1 = (byte *)param_1[1];
      if (pbVar1 != pbVar27) {
        uVar24 = *pbVar27 - 0x2e;
        if ((0x31 < uVar24) || ((1L << ((ulong)uVar24 & 0x3f) & 0x2000000800001U) == 0)) {
          local_80 = 0;
          if (((((0xc < (ulong)((long)pbVar1 - (long)pbVar27)) &&
                (((local_90 = auVar34, *pbVar27 == 0x55 && (local_90 = auVar5, pbVar27[1] == 0x61))
                 && (local_90 = auVar6, pbVar27[2] == 0x39)))) &&
               (((local_90 = auVar7, pbVar27[3] == 0x65 && (local_90 = auVar8, pbVar27[4] == 0x6e))
                && (local_90 = auVar9, pbVar27[5] == 0x61)))) &&
              ((local_90 = auVar10, pbVar27[6] == 0x62 && (local_90 = auVar11, pbVar27[7] == 0x6c)))
              ) && (((local_90 = auVar12, pbVar27[8] == 0x65 &&
                     (((local_90 = auVar13, pbVar27[9] == 0x5f &&
                       (local_90 = auVar14, pbVar27[10] == 0x69)) &&
                      (local_90 = auVar15, pbVar27[0xb] == 0x66)))) &&
                    (local_90 = auVar16, pbVar27[0xc] == 0x49)))) {
            lVar22 = param_1[3];
            pbVar27 = pbVar27 + 0xd;
            lVar19 = param_1[2];
            *param_1 = (long)pbVar27;
            if (pbVar27 == pbVar1) goto LAB_01388184;
            while (*pbVar27 != 0x45) {
LAB_01388184:
              do {
                local_90._0_8_ = FUN_0138a208(param_1);
                auVar16._8_8_ = local_90._8_8_;
                auVar16._0_8_ = local_90._0_8_;
                puVar21 = (undefined8 *)0x0;
                if (local_90._0_8_ == 0) goto LAB_01388280;
                FUN_0138a3f8(param_1 + 2,local_90);
                pbVar27 = (byte *)*param_1;
              } while (pbVar27 == (byte *)param_1[1]);
            }
            lVar19 = (lVar22 - lVar19 >> 3) * 8;
            *param_1 = (long)(pbVar27 + 1);
            local_90 = FUN_0139408c(param_1,param_1[2] + lVar19,param_1[3]);
            param_1[3] = param_1[2] + lVar19;
            local_80 = FUN_0138a4bc(param_1,local_90);
          }
          local_98 = 0;
          if (((char)local_70 == '\0') && (local_70._1_1_ != '\0')) {
            local_98 = FUN_013887d4(param_1);
            puVar21 = (undefined8 *)0x0;
            auVar16 = local_90;
            if (local_98 == 0) goto LAB_01388280;
          }
          pcVar23 = (char *)*param_1;
          if ((pcVar23 == (char *)param_1[1]) || (*pcVar23 != 'v')) {
            lVar19 = param_1[2];
            lVar22 = param_1[3];
            do {
              lVar29 = FUN_013887d4(param_1);
              auVar16._8_8_ = local_90._8_8_;
              auVar16._0_8_ = lVar29;
              puVar21 = (undefined8 *)0x0;
              if (lVar29 == 0) goto LAB_01388280;
              local_90._0_8_ = lVar29;
              FUN_0138a3f8(param_1 + 2,local_90);
              auVar17._8_8_ = local_90._8_8_;
              auVar17._0_8_ = local_90._0_8_;
            } while (((byte *)param_1[1] != (byte *)*param_1) &&
                    ((uVar24 = *(byte *)*param_1 - 0x2e, 0x31 < uVar24 ||
                     (local_90 = auVar17, (1L << ((ulong)uVar24 & 0x3f) & 0x2000000800001U) == 0))))
            ;
            lVar19 = (lVar22 - lVar19 >> 3) * 8;
            local_90 = FUN_0139408c(param_1,param_1[2] + lVar19,param_1[3]);
            param_1[3] = param_1[2] + lVar19;
          }
          else {
            local_90 = ZEXT816(0);
            *param_1 = (long)(pcVar23 + 1);
          }
          puVar21 = (undefined8 *)
                    FUN_0138a54c(param_1,&local_98,&local_78,local_90,&local_80,(ulong)&local_70 | 4
                                 ,local_68);
          auVar16 = local_90;
        }
      }
      goto LAB_01388280;
    }
    puVar28 = (undefined8 *)param_1[0x53];
    if ((puVar28 != (undefined8 *)param_1[0x54]) &&
       (plVar30 = (long *)*puVar28, plVar30 != (long *)0x0)) {
      lVar29 = *(long *)(lVar19 + local_60 * 8);
      lVar22 = *plVar30;
      uVar31 = *(ulong *)(lVar29 + 0x10);
      if (uVar31 < (ulong)(plVar30[1] - lVar22 >> 3)) {
        uVar32 = local_60;
        do {
          uVar32 = uVar32 + 1;
          *(undefined8 *)(lVar29 + 0x18) = *(undefined8 *)(lVar22 + uVar31 * 8);
          if (uVar20 == uVar32) goto LAB_01388070;
          plVar30 = (long *)*puVar28;
          if (plVar30 == (long *)0x0) break;
          lVar29 = *(long *)(lVar19 + uVar32 * 8);
          lVar22 = *plVar30;
          uVar31 = *(ulong *)(lVar29 + 0x10);
        } while (uVar31 < (ulong)(plVar30[1] - lVar22 >> 3));
        if (uVar20 <= uVar32) goto LAB_01388078;
      }
    }
    goto LAB_0138827c;
  }
  if (pcVar25 == pcVar23) goto LAB_0138827c;
  if (cVar2 == 'G') {
    if (1 < (ulong)((long)pcVar25 - (long)pcVar23)) {
      if (pcVar23[1] == 'R') {
        *param_1 = (long)(pcVar23 + 2);
        lVar19 = FUN_01389784(param_1,0);
        auVar16._8_8_ = local_90._8_8_;
        auVar16._0_8_ = local_90._0_8_;
        puVar21 = (undefined8 *)0x0;
        if (lVar19 == 0) goto LAB_01388280;
        pbVar27 = (byte *)*param_1;
        pbVar1 = (byte *)param_1[1];
        if (pbVar1 != pbVar27) {
          bVar3 = *pbVar27;
          uVar24 = (uint)bVar3;
          if ((bVar3 < 0x30) || ((0x39 < bVar3 && (0x19 < bVar3 - 0x41)))) {
            bVar18 = true;
          }
          else {
            pbVar26 = pbVar27 + 1;
            do {
              if ((0x39 < uVar24) && (pbVar27 = pbVar26, 0x19 < uVar24 - 0x41)) break;
              *param_1 = (long)pbVar26;
              if (pbVar26 == pbVar1) goto LAB_0138827c;
              pbVar27 = pbVar26 + 1;
              uVar24 = (uint)*pbVar26;
              pbVar26 = pbVar27;
            } while (0x2f < uVar24);
            bVar18 = false;
            pbVar27 = pbVar27 + -1;
          }
          if ((pbVar27 == pbVar1) || (uVar24 != 0x5f)) {
            if (!bVar18) goto LAB_0138827c;
          }
          else {
            *param_1 = (long)(pbVar27 + 1);
          }
        }
        pvVar33 = (void *)param_1[0x266];
        lVar22 = *(long *)((long)pvVar33 + 8);
        puVar21 = pvVar33;
        if (lVar22 - 0xfc0U < 0xfffffffffffff00f || lVar22 == -0x31) {
          puVar21 = malloc(0x1000);
          if (puVar21 == (void *)0x0) {
LAB_0138868c:
                    /* WARNING: Subroutine does not return */
            std::terminate();
          }
          lVar22 = 0;
          *puVar21 = pvVar33;
          puVar21[1] = 0;
          param_1[0x266] = (long)puVar21;
        }
        *(long *)((long)puVar21 + 8) = lVar22 + 0x30;
        puVar21 = (undefined8 *)((long)puVar21 + lVar22 + 0x10);
        *puVar21 = &PTR_LAB_014030a0;
        pcVar23 = "reference temporary for ";
        pcVar25 = "";
      }
      else {
        if (pcVar23[1] != 'V') goto LAB_0138827c;
        *param_1 = (long)(pcVar23 + 2);
        lVar19 = FUN_01389784(param_1,0);
        auVar16._8_8_ = local_90._8_8_;
        auVar16._0_8_ = local_90._0_8_;
        puVar21 = (undefined8 *)0x0;
        if (lVar19 == 0) goto LAB_01388280;
        pvVar33 = (void *)param_1[0x266];
        lVar22 = *(long *)((long)pvVar33 + 8);
        puVar21 = pvVar33;
        if (lVar22 - 0xfc0U < 0xfffffffffffff00f || lVar22 == -0x31) {
          puVar21 = malloc(0x1000);
          if (puVar21 == (void *)0x0) goto LAB_0138868c;
          lVar22 = 0;
          *puVar21 = pvVar33;
          puVar21[1] = 0;
          param_1[0x266] = (long)puVar21;
        }
        *(long *)((long)puVar21 + 8) = lVar22 + 0x30;
        puVar21 = (undefined8 *)((long)puVar21 + lVar22 + 0x10);
        *puVar21 = &PTR_LAB_014030a0;
        pcVar23 = "guard variable for ";
        pcVar25 = "";
      }
      auVar16._8_8_ = local_90._8_8_;
      auVar16._0_8_ = local_90._0_8_;
      *(undefined4 *)(puVar21 + 1) = 0x1010114;
      puVar21[2] = pcVar23;
      puVar21[3] = pcVar25;
      puVar21[4] = lVar19;
      goto LAB_01388280;
    }
    goto LAB_0138827c;
  }
  if (cVar2 != 'T') goto LAB_0138827c;
  if ((ulong)((long)pcVar25 - (long)pcVar23) < 2) {
code_r0x0138824c:
    pcVar23 = pcVar23 + 1;
    *param_1 = (long)pcVar23;
    if (pcVar25 == pcVar23) {
      bVar18 = false;
    }
    else {
      bVar18 = *pcVar23 == 'v';
    }
    uVar20 = FUN_0138a8a4(param_1);
    if ((uVar20 & 1) == 0) {
      local_70 = FUN_01387e98(param_1);
      auVar16._8_8_ = local_90._8_8_;
      auVar16._0_8_ = local_90._0_8_;
      puVar21 = (undefined8 *)0x0;
      if (local_70 != 0) {
        if (bVar18) {
          puVar21 = (undefined8 *)FUN_0138ac58();
          auVar16._8_8_ = local_90._8_8_;
          auVar16._0_8_ = local_90._0_8_;
        }
        else {
          puVar21 = (undefined8 *)FUN_0138acf8(param_1,&local_70);
          auVar16._8_8_ = local_90._8_8_;
          auVar16._0_8_ = local_90._0_8_;
        }
      }
      goto LAB_01388280;
    }
    goto LAB_0138827c;
  }
  switch(pcVar23[1]) {
  case 'C':
    *param_1 = (long)(pcVar23 + 2);
    local_70 = FUN_013887d4(param_1);
    auVar16._8_8_ = local_90._8_8_;
    auVar16._0_8_ = local_90._0_8_;
    puVar21 = (undefined8 *)0x0;
    if (local_70 == 0) break;
    auVar34 = FUN_01388694(param_1,1);
    if (((auVar34._0_8_ != auVar34._8_8_) &&
        (pcVar23 = (char *)*param_1, pcVar23 != (char *)param_1[1])) && (*pcVar23 == '_')) {
      *param_1 = (long)(pcVar23 + 1);
      local_90._0_8_ = FUN_013887d4(param_1);
      auVar16._8_8_ = local_90._8_8_;
      auVar16._0_8_ = local_90._0_8_;
      puVar21 = (undefined8 *)0x0;
      if (local_90._0_8_ != 0) {
        puVar21 = (undefined8 *)FUN_0138ab20(param_1,local_90,&local_70);
        auVar16._8_8_ = local_90._8_8_;
        auVar16._0_8_ = local_90._0_8_;
      }
      break;
    }
    goto LAB_0138827c;
  default:
    goto code_r0x0138824c;
  case 'H':
    *param_1 = (long)(pcVar23 + 2);
    local_70 = FUN_01389784(param_1,0);
    auVar16._8_8_ = local_90._8_8_;
    auVar16._0_8_ = local_90._0_8_;
    puVar21 = (undefined8 *)0x0;
    if (local_70 != 0) {
      puVar21 = (undefined8 *)FUN_0138abb8(param_1,&local_70);
      auVar16._8_8_ = local_90._8_8_;
      auVar16._0_8_ = local_90._0_8_;
    }
    break;
  case 'I':
    *param_1 = (long)(pcVar23 + 2);
    local_70 = FUN_013887d4(param_1);
    auVar16._8_8_ = local_90._8_8_;
    auVar16._0_8_ = local_90._0_8_;
    puVar21 = (undefined8 *)0x0;
    if (local_70 != 0) {
      puVar21 = (undefined8 *)FUN_0138a764(param_1,&local_70);
      auVar16._8_8_ = local_90._8_8_;
      auVar16._0_8_ = local_90._0_8_;
    }
    break;
  case 'S':
    *param_1 = (long)(pcVar23 + 2);
    local_70 = FUN_013887d4(param_1);
    auVar16._8_8_ = local_90._8_8_;
    auVar16._0_8_ = local_90._0_8_;
    puVar21 = (undefined8 *)0x0;
    if (local_70 != 0) {
      puVar21 = (undefined8 *)FUN_0138a804(param_1,&local_70);
      auVar16._8_8_ = local_90._8_8_;
      auVar16._0_8_ = local_90._0_8_;
    }
    break;
  case 'T':
    *param_1 = (long)(pcVar23 + 2);
    local_70 = FUN_013887d4(param_1);
    auVar16._8_8_ = local_90._8_8_;
    auVar16._0_8_ = local_90._0_8_;
    puVar21 = (undefined8 *)0x0;
    if (local_70 != 0) {
      puVar21 = (undefined8 *)FUN_0138a6c4(param_1,&local_70);
      auVar16._8_8_ = local_90._8_8_;
      auVar16._0_8_ = local_90._0_8_;
    }
    break;
  case 'V':
    *param_1 = (long)(pcVar23 + 2);
    local_70 = FUN_013887d4(param_1);
    auVar16._8_8_ = local_90._8_8_;
    auVar16._0_8_ = local_90._0_8_;
    puVar21 = (undefined8 *)0x0;
    if (local_70 != 0) {
      puVar21 = (undefined8 *)FUN_0138a624(param_1,&local_70);
      auVar16._8_8_ = local_90._8_8_;
      auVar16._0_8_ = local_90._0_8_;
    }
    break;
  case 'W':
    *param_1 = (long)(pcVar23 + 2);
    local_70 = FUN_01389784(param_1,0);
    auVar16._8_8_ = local_90._8_8_;
    auVar16._0_8_ = local_90._0_8_;
    puVar21 = (undefined8 *)0x0;
    if (local_70 != 0) {
      puVar21 = (undefined8 *)FUN_0138872c(param_1,"thread-local wrapper routine for ",&local_70);
      auVar16._8_8_ = local_90._8_8_;
      auVar16._0_8_ = local_90._0_8_;
    }
    break;
  case 'c':
    *param_1 = (long)(pcVar23 + 2);
    uVar20 = FUN_0138a8a4(param_1);
    if (((uVar20 & 1) == 0) && (uVar20 = FUN_0138a8a4(param_1), (uVar20 & 1) == 0)) {
      local_70 = FUN_01387e98(param_1);
      auVar16._8_8_ = local_90._8_8_;
      auVar16._0_8_ = local_90._0_8_;
      puVar21 = (undefined8 *)0x0;
      if (local_70 != 0) {
        puVar21 = (undefined8 *)FUN_0138aa80(param_1,&local_70);
        auVar16._8_8_ = local_90._8_8_;
        auVar16._0_8_ = local_90._0_8_;
      }
      break;
    }
LAB_0138827c:
    auVar16._8_8_ = local_90._8_8_;
    auVar16._0_8_ = local_90._0_8_;
    puVar21 = (undefined8 *)0x0;
  }
LAB_01388280:
  if (*(long *)(lVar4 + 0x28) != local_58) {
    local_90 = auVar16;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar21);
  }
  return;
}

