// rea decompile_all
// name: VideoCodec::H264::SequenceParameterSet::parse
// address: 0x8f1038
// body: available
// range: 0x8f1038-0x8f15ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* VideoCodec::H264::SequenceParameterSet::parse(VideoCodec::H264::BitstreamReader&) */

void __thiscall
VideoCodec::H264::SequenceParameterSet::parse(SequenceParameterSet *this,BitstreamReader *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 *in_x8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  undefined8 local_88;
  uint local_80;
  char local_7c [4];
  undefined1 auStack_78 [4];
  char local_74 [4];
  undefined1 auStack_70 [4];
  uint local_6c;
  int local_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  int local_5c;
  int local_58;
  uint local_54;
  
  uVar10 = *(uint *)(this + 0x18);
  uVar12 = uVar10;
  if (7 < (int)uVar10) {
    uVar12 = 8;
  }
  if (uVar12 != 0) {
    pbVar9 = *(byte **)(this + 0x10);
    uVar14 = uVar10 - uVar12;
    bVar1 = *pbVar9;
    *(uint *)(this + 0x18) = uVar14;
    uVar3 = uVar14;
    if (uVar14 == 0) {
      pbVar9 = pbVar9 + 1;
      *(byte **)(this + 0x10) = pbVar9;
      if (pbVar9 == *(byte **)(this + 8)) {
        uVar3 = 0;
      }
      else {
        *(undefined4 *)(this + 0x18) = 8;
        uVar3 = 8;
      }
    }
    if (7 < (int)uVar10) {
      uVar10 = uVar3;
      if (4 < (int)uVar3) {
        uVar10 = 5;
      }
      if (uVar10 != 0) {
        uVar8 = uVar3 - uVar10;
        bVar2 = *pbVar9;
        *(uint *)(this + 0x18) = uVar8;
        uVar11 = uVar8;
        if (uVar8 == 0) {
          pbVar9 = pbVar9 + 1;
          *(byte **)(this + 0x10) = pbVar9;
          if (pbVar9 == *(byte **)(this + 8)) {
            uVar11 = 0;
          }
          else {
            *(undefined4 *)(this + 0x18) = 8;
            uVar11 = 8;
          }
        }
        if (4 < (int)uVar3) {
          iVar4 = 0;
          uVar12 = (uint)(bVar1 >> (ulong)(uVar14 & 0x1f)) &
                   (-1 << (ulong)(uVar12 & 0x1f) ^ 0xffffffffU);
          uVar10 = (uint)(bVar2 >> (ulong)(uVar8 & 0x1f)) &
                   (-1 << (ulong)(uVar10 & 0x1f) ^ 0xffffffffU);
          pbVar13 = *(byte **)(this + 8);
          uVar14 = 3;
          do {
            uVar3 = uVar11;
            if ((int)uVar14 <= (int)uVar11) {
              uVar3 = uVar14;
            }
            if (uVar3 == 0) break;
            uVar11 = uVar11 - uVar3;
            *(uint *)(this + 0x18) = uVar11;
            if (uVar11 == 0) {
              pbVar9 = pbVar9 + 1;
              *(byte **)(this + 0x10) = pbVar9;
              if (pbVar9 == pbVar13) {
                uVar11 = 0;
                pbVar9 = pbVar13;
              }
              else {
                uVar11 = 8;
                *(undefined4 *)(this + 0x18) = 8;
              }
            }
            iVar4 = uVar3 + iVar4;
            uVar14 = uVar14 - uVar3;
          } while (0 < (int)uVar14);
          if (iVar4 == 3) {
            uVar14 = uVar11;
            if (7 < (int)uVar11) {
              uVar14 = 8;
            }
            if (uVar14 != 0) {
              uVar3 = uVar11 - uVar14;
              bVar1 = *pbVar9;
              *(uint *)(this + 0x18) = uVar3;
              if ((uVar3 == 0) && (*(byte **)(this + 0x10) = pbVar9 + 1, pbVar9 + 1 != pbVar13)) {
                *(undefined4 *)(this + 0x18) = 8;
              }
              if ((7 < (int)uVar11) && (uVar6 = FUN_008f0d8c(this,&local_54), (uVar6 & 1) != 0)) {
                if (((uVar12 - 0x53 < 0x28) &&
                    ((1L << ((ulong)(uVar12 - 0x53) & 0x3f) & 0x8808020009U) != 0)) ||
                   ((uVar12 == 0xf4 || (uVar12 == 0x2c)))) {
                  uVar6 = FUN_008f0d8c(this,&local_58);
                  if ((uVar6 & 1) != 0) {
                    if ((local_58 != 3) || (iVar4 = FUN_008f15ac(this,1,&local_5c), iVar4 == 1)) {
                      uVar6 = FUN_008f0d8c(this,&local_5c);
                      if (((uVar6 & 1) == 0) ||
                         (uVar6 = FUN_008f0d8c(this,auStack_60), (uVar6 & 1) == 0))
                      goto LAB_008f14d8;
                      iVar4 = FUN_008f15ac(this,1,&iStack_64);
                      if ((iVar4 == 1) && (iVar4 = FUN_008f15ac(this,1,&local_68), iVar4 == 1)) {
                        if ((char)local_68 != '\0') {
                          iVar4 = 0xc;
                          if (local_58 != 3) {
                            iVar4 = 8;
                          }
                          do {
                            iVar5 = FUN_008f15ac(this,1,&local_6c);
                            if (iVar5 != 1) goto LAB_008f14d8;
                            iVar4 = iVar4 + -1;
                          } while (iVar4 != 0);
                        }
                        goto LAB_008f1304;
                      }
                    }
LAB_008f1508:
                    *(undefined1 *)((long)in_x8 + 0x2f) = 1;
                    goto LAB_008f14e4;
                  }
                }
                else {
LAB_008f1304:
                  uVar6 = FUN_008f0d8c(this,&local_58);
                  if (((uVar6 & 1) != 0) && (uVar6 = FUN_008f0d8c(this,&local_5c), (uVar6 & 1) != 0)
                     ) {
                    if (local_5c == 1) {
                      iVar4 = FUN_008f15ac(this,1,&local_80);
                      if (iVar4 != 1) goto LAB_008f1508;
                      uVar6 = FUN_008f0d8c(this,auStack_60);
                      if (((uVar6 & 1) != 0) &&
                         (uVar6 = FUN_008f0d8c(this,&iStack_64), (uVar6 & 1) != 0)) {
                        uVar6 = FUN_008f0d8c(this,&local_68);
                        iVar4 = local_68;
                        if ((uVar6 & 1) != 0) {
                          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
                            uVar6 = FUN_008f0d8c(this,&local_6c);
                            if ((uVar6 & 1) == 0) goto LAB_008f14d8;
                          }
                          goto LAB_008f1344;
                        }
                      }
                    }
                    else if ((local_5c != 0) ||
                            (uVar6 = FUN_008f0d8c(this,auStack_60), (uVar6 & 1) != 0)) {
LAB_008f1344:
                      uVar6 = FUN_008f0d8c(this,auStack_60);
                      if ((uVar6 & 1) != 0) {
                        iVar4 = FUN_008f15ac(this,1,auStack_70);
                        if (iVar4 != 1) goto LAB_008f1508;
                        uVar6 = FUN_008f0d8c(this,&iStack_64);
                        if (((uVar6 & 1) != 0) &&
                           (uVar6 = FUN_008f0d8c(this,&local_68), (uVar6 & 1) != 0)) {
                          iVar4 = FUN_008f15ac(this,1,local_74);
                          if (((iVar4 != 1) ||
                              (((local_74[0] == '\0' &&
                                (iVar4 = FUN_008f15ac(this,1,&local_6c), iVar4 != 1)) ||
                               (iVar4 = FUN_008f15ac(this,1,auStack_78), iVar4 != 1)))) ||
                             (iVar4 = FUN_008f15ac(this,1,local_7c), iVar4 != 1)) goto LAB_008f1508;
                          local_6c = 0;
                          local_80 = 0;
                          local_88 = 0;
                          if (local_7c[0] == '\0') {
                            local_88._4_4_ = 0;
                            local_80 = 0;
                            local_6c = 0;
                            uVar8 = 0;
LAB_008f1520:
                            puVar7 = (uint *)((long)in_x8 + 3U & 0xfffffffffffffffc);
                            in_x8[1] = 0;
                            *in_x8 = 0;
                            in_x8[3] = 0;
                            in_x8[2] = 0;
                            *(undefined8 *)((long)in_x8 + 0x27) = 0;
                            *(undefined8 *)((long)in_x8 + 0x1f) = 0;
                            *(byte *)(puVar7 + 1) = (byte)(uVar10 >> 4) & 1;
                            *(byte *)((long)puVar7 + 5) = (byte)(uVar10 >> 3) & 1;
                            *(byte *)((long)puVar7 + 9) =
                                 bVar1 >> (ulong)(uVar3 & 0x1f) &
                                 ((byte)(-1 << (ulong)(uVar14 & 0x1f)) ^ 0xff);
                            *puVar7 = uVar12;
                            *(byte *)((long)puVar7 + 6) = (byte)(uVar10 >> 2) & 1;
                            *(byte *)((long)puVar7 + 7) = (byte)(uVar10 >> 1) & 1;
                            *(byte *)(puVar7 + 2) = (byte)uVar10 & 1;
                            puVar7[3] = local_54;
                            puVar7[4] = iStack_64 + 1;
                            puVar7[5] = local_68 + 1;
                            *(bool *)(puVar7 + 6) = local_74[0] != '\0';
                            puVar7[7] = local_6c;
                            puVar7[8] = local_80;
                            puVar7[9] = local_88._4_4_;
                            puVar7[10] = uVar8;
                            *(undefined1 *)((long)in_x8 + 0x2f) = 0;
                            return;
                          }
                          uVar6 = FUN_008f0d8c(this,&local_6c);
                          if ((((uVar6 & 1) != 0) &&
                              (uVar6 = FUN_008f0d8c(this,&local_80), (uVar6 & 1) != 0)) &&
                             ((uVar6 = FUN_008f0d8c(this,(long)&local_88 + 4), (uVar6 & 1) != 0 &&
                              (uVar6 = FUN_008f0d8c(this,&local_88), (uVar6 & 1) != 0)))) {
                            uVar8 = (uint)local_88;
                            goto LAB_008f1520;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_008f14d8:
  *(undefined1 *)((long)in_x8 + 0x2f) = 1;
LAB_008f14e4:
  *(undefined8 *)((long)in_x8 + 0x27) = 0;
  *(undefined8 *)((long)in_x8 + 0x1f) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  return;
}

