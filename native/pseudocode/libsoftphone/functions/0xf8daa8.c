// rea decompile_all
// name: FUN_00f8daa8
// address: 0xf8daa8
// body: available
// range: 0xf8daa8-0xf8db9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00f8daa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9
            ,undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined *puStack_178;
  undefined2 *puStack_170;
  code *pcStack_168;
  undefined8 local_160;
  undefined8 uStack_150;
  undefined8 local_140;
  undefined8 uStack_130;
  undefined8 local_120;
  undefined8 uStack_110;
  undefined8 local_100;
  undefined8 uStack_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 *local_b0;
  undefined1 **ppuStack_a8;
  undefined8 *puStack_a0;
  undefined8 uStack_98;
  undefined2 local_6c [30];
  
  ppuStack_a8 = &local_b0;
  puStack_a0 = &local_e0;
  puVar9 = *(undefined8 **)(param_9 + 0x20);
  uStack_98 = 0xffffff80ffffffd0;
  local_160 = param_1;
  uStack_150 = param_2;
  local_140 = param_3;
  uStack_130 = param_4;
  local_120 = param_5;
  uStack_110 = param_6;
  local_100 = param_7;
  uStack_f0 = param_8;
  local_e0 = param_11;
  uStack_d8 = param_12;
  local_d0 = param_13;
  uStack_c8 = param_14;
  local_c0 = param_15;
  uStack_b8 = param_16;
  local_b0 = (undefined1 *)register0x00000008;
  uVar1 = FUN_00f940f0(param_9,param_10,&local_b0);
  if ((*(byte *)((long)puVar9 + 0x42) >> 1 & 1) == 0) goto LAB_00f8db98;
  lVar5 = *(long *)(*(long *)*puVar9 + 0x18);
  lVar4 = *(long *)(lVar5 + 0x68);
  if (*(long *)(lVar5 + 0x48) == 0) {
    uVar8 = 0xffffffff;
    if (lVar4 != 0) goto LAB_00f8db40;
LAB_00f8db74:
    local_6c[0] = 0x3f;
  }
  else {
    uVar8 = *(undefined4 *)
             (*(long *)(lVar5 + 0x48) +
             ((puVar9[5] - *(long *)(lVar5 + 0x38)) * 0x40000000 + -0x100000000 >> 0x1e));
    if (lVar4 == 0) goto LAB_00f8db74;
LAB_00f8db40:
    FUN_00f9459c(local_6c,lVar4 + 0x18,0x3c);
  }
  FUN_00f94534(param_9,"%s:%d: %s",local_6c,uVar8,uVar1);
LAB_00f8db98:
  auVar10 = FUN_00f8de74(param_9);
  pcStack_168 = FUN_00f8dba0;
  puStack_178 = (undefined *)0x0;
  puVar9 = *(undefined8 **)(auVar10._0_8_ + 0x20);
  if ((*(byte *)((long)puVar9 + 0x42) >> 1 & 1) != 0) {
    lVar4 = *(long *)*puVar9;
    puStack_170 = local_6c + 0x2e;
    if ((ulong)*(byte *)(lVar4 + 10) != 0) {
      lVar5 = 0;
      puVar7 = (undefined8 *)(lVar4 + 0x20);
      do {
        if (*(long *)*puVar7 == auVar10._8_8_) {
          pcVar2 = "upvalue";
          lVar4 = *(long *)(*(long *)(*(long *)(lVar4 + 0x18) + 0x58) + lVar5);
          puStack_178 = &DAT_0028d7c3;
          if (lVar4 != 0) {
            puStack_178 = (undefined *)(lVar4 + 0x18);
          }
          goto LAB_00f8dc88;
        }
        lVar5 = lVar5 + 0x10;
        puVar7 = puVar7 + 1;
      } while ((ulong)*(byte *)(lVar4 + 10) * 0x10 != lVar5);
    }
    uVar6 = auVar10._8_8_ - puVar9[4];
    if (((-0x10 < (long)uVar6) && ((long)uVar6 < (long)(puVar9[1] - puVar9[4]))) &&
       (pcVar2 = (char *)FUN_00f8e030(*(long *)(lVar4 + 0x18),
                                      (int)((ulong)(puVar9[5] -
                                                   *(long *)(*(long *)(lVar4 + 0x18) + 0x38)) >> 2)
                                      + -1,uVar6 >> 4,&puStack_178), pcVar2 != (char *)0x0)) {
LAB_00f8dc88:
      puVar3 = (undefined4 *)FUN_00f94534(auVar10._0_8_," (%s \'%s\')",pcVar2,puStack_178);
      return puVar3;
    }
  }
  return &DAT_002bc31a;
}

