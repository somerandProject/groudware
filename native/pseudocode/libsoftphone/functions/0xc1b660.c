// rea decompile_all
// name: FUN_00c1b660
// address: 0xc1b660
// body: available
// range: 0xc1b660-0xc1bcb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c1b660(long param_1,undefined8 *param_2,ulong *param_3)

{
  long lVar1;
  undefined4 *__s2;
  int iVar2;
  int iVar3;
  ushort uVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  void *pvVar11;
  long lVar12;
  undefined4 *local_118;
  undefined4 local_110;
  undefined1 auStack_108 [16];
  void *local_f8;
  undefined8 local_f0;
  long *local_e8;
  undefined4 local_e0;
  undefined1 auStack_d8 [16];
  void *local_c8;
  undefined8 local_c0;
  void *local_b8;
  undefined8 local_b0;
  void *local_a8;
  undefined8 local_a0;
  undefined4 *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long *local_80;
  undefined4 local_78;
  long *local_68;
  
  lVar12 = *(long *)(param_1 + 0x120);
  if (lVar12 != 0) {
    iVar2 = *(int *)(param_2 + 1);
    pvVar11 = (void *)*param_2;
    do {
      iVar3 = *(int *)(lVar12 + 0x20);
      iVar6 = iVar3;
      if (iVar2 <= iVar3) {
        iVar6 = iVar2;
      }
      if (iVar6 == 0) {
LAB_00c1b6ac:
        bVar5 = iVar3 <= iVar2;
        if (iVar2 == iVar3) {
          lVar1 = lVar12 + 0x28;
          plVar7 = (long *)FUN_00c198d4(param_1,lVar1);
          if (plVar7 == (long *)0x0) {
            local_98 = (undefined4 *)((ulong)local_98 & 0xffffffff00000000);
                    /* try { // try from 00c1b72c to 00c1b73f has its CatchHandler @ 00c1bd18 */
            FUN_0121c350(auStack_d8,param_1 + 0xf0,0,0x7fffffff);
                    /* try { // try from 00c1b748 to 00c1b74f has its CatchHandler @ 00c1bd08 */
            FUN_0078413c(&local_c8,param_1 + 0x100);
                    /* try { // try from 00c1b750 to 00c1b75b has its CatchHandler @ 00c1bcf8 */
            FUN_00c18d64(&local_e8,lVar1);
            local_80 = (long *)&DAT_002bc31a;
            if (local_e8 != (long *)0x0) {
              local_80 = local_e8;
            }
            local_78 = local_e0;
                    /* try { // try from 00c1b774 to 00c1b77f has its CatchHandler @ 00c1bce8 */
            FUN_00963450(auStack_d8,&local_80);
            local_b8 = (void *)((long)&local_b0 + 4);
            local_b0 = (ulong)local_b0._5_3_ << 0x28;
            FUN_0121c688(&local_b8,auStack_d8);
            local_a0 = local_c0;
            local_a8 = local_c8;
            local_c8 = (void *)0x0;
            local_c0 = 0;
                    /* try { // try from 00c1b7b4 to 00c1b7bf has its CatchHandler @ 00c1bcd0 */
            uVar8 = FUN_0104ebb4(&local_b8,&local_98);
            if ((int)local_a0 != 0) {
              iVar2 = (int)local_a0 + -1;
              local_a0 = CONCAT44(local_a0._4_4_,iVar2);
              FUN_0121c4d4((void *)((long)local_a8 + (long)iVar2 * 0x10));
              for (; iVar2 != 0; iVar2 = iVar2 + -1) {
                lVar10 = (long)(int)local_a0;
                local_a0._4_4_ = (int)((ulong)local_a0 >> 0x20);
                local_a0 = CONCAT44(local_a0._4_4_,(int)(lVar10 + -1));
                FUN_0121c4d4((void *)((long)local_a8 + (lVar10 + -1) * 0x10));
              }
            }
            if (local_a0._4_4_ != 0) {
              memset(local_a8,0,(long)local_a0._4_4_ << 4);
            }
            if (local_a8 != (void *)0x0) {
              operator_delete__(local_a8);
            }
            local_a8 = (void *)0xffffffffffffffff;
            local_a0 = 0x3fffffff7fffffff;
            FUN_0121c4d4(&local_b8);
            FUN_0121c4d4(&local_e8);
            if ((int)local_c0 != 0) {
              iVar2 = (int)local_c0 + -1;
              local_c0 = CONCAT44(local_c0._4_4_,iVar2);
              FUN_0121c4d4((void *)((long)local_c8 + (long)iVar2 * 0x10));
              for (; iVar2 != 0; iVar2 = iVar2 + -1) {
                lVar10 = (long)(int)local_c0;
                local_c0._4_4_ = (int)((ulong)local_c0 >> 0x20);
                local_c0 = CONCAT44(local_c0._4_4_,(int)(lVar10 + -1));
                FUN_0121c4d4((void *)((long)local_c8 + (lVar10 + -1) * 0x10));
              }
            }
            if (local_c0._4_4_ != 0) {
              memset(local_c8,0,(long)local_c0._4_4_ << 4);
            }
            if (local_c8 != (void *)0x0) {
              operator_delete__(local_c8);
            }
            local_c0 = 0x3fffffff7fffffff;
            local_c8 = (void *)0xffffffffffffffff;
            FUN_0121c4d4(auStack_d8);
            if ((uVar8 & 1) == 0) {
              plVar7 = (long *)0x0;
            }
            else {
                    /* try { // try from 00c1b8c4 to 00c1b8cb has its CatchHandler @ 00c1bcc4 */
              plVar7 = operator_new(0x20);
              plVar7[1] = 0;
              *plVar7 = 0;
              plVar7[3] = 0;
              plVar7[2] = 0;
              plVar7[2] = (long)plVar7 + 0x1c;
              local_80 = plVar7;
              if ((int)local_98 != 3) {
                if ((int)local_98 - 1U < 3) {
                    /* try { // try from 00c1b8fc to 00c1b923 has its CatchHandler @ 00c1bcc8 */
                  FUN_01096c14(&local_98);
                }
                local_90 = 0;
                uStack_88 = 0;
                local_98 = (undefined4 *)CONCAT44(local_98._4_4_,3);
              }
              FUN_009b5ad4(&local_b8,&local_90);
              pvVar11 = (void *)*plVar7;
              uVar8 = plVar7[1];
              *plVar7 = (long)local_b8;
              plVar7[1] = local_b0;
              local_b8 = pvVar11;
              local_b0 = uVar8;
              FUN_0121c688(&local_a8,plVar7 + 2);
              FUN_0121c4d4(&local_a8);
              if ((int)local_b0 != 0) {
                iVar2 = (int)local_b0 + -1;
                local_b0 = CONCAT44(local_b0._4_4_,iVar2);
                FUN_006772d4((void *)((long)local_b8 + (long)iVar2 * 0x10));
                for (; iVar2 != 0; iVar2 = iVar2 + -1) {
                  lVar10 = (long)(int)local_b0;
                  local_b0._4_4_ = (int)(local_b0 >> 0x20);
                  local_b0 = CONCAT44(local_b0._4_4_,(int)(lVar10 + -1));
                  FUN_006772d4((void *)((long)local_b8 + (lVar10 + -1) * 0x10));
                }
              }
              if (local_b0._4_4_ != 0) {
                memset(local_b8,0,(long)local_b0._4_4_ << 4);
              }
              if (local_b8 != (void *)0x0) {
                operator_delete__(local_b8);
              }
              local_68 = local_80;
              local_80 = (long *)0x0;
                    /* try { // try from 00c1b9cc to 00c1b9db has its CatchHandler @ 00c1bcb4 */
              FUN_00c199f4(param_1,lVar1,&local_68);
              plVar7 = local_68;
              if (local_68 != (long *)0x0) {
                FUN_0121c4d4(local_68 + 2);
                FUN_009af034(plVar7);
                operator_delete(plVar7);
              }
              local_68 = (long *)0xffffffffffffffff;
                    /* try { // try from 00c1ba04 to 00c1ba2f has its CatchHandler @ 00c1bd20 */
              plVar7 = (long *)FUN_00c198d4(param_1,lVar1);
              uVar9 = FUN_009acf04(param_1 + 0xe0,lVar1);
              FUN_0121cbc8(uVar9,plVar7 + 2,0,0x7fffffff);
            }
                    /* try { // try from 00c1ba38 to 00c1ba3f has its CatchHandler @ 00c1bccc */
            FUN_01096c14(&local_98);
          }
          uVar4 = *(ushort *)(lVar12 + 0x30);
          lVar12 = *plVar7;
          local_b0 = 0;
          local_a8 = (void *)0x0;
          local_b8 = (void *)CONCAT44(local_b8._4_4_,3);
          if (&local_b0 != param_3) {
            local_b0 = *param_3;
            local_a8 = (void *)param_3[1];
            local_98 = (undefined4 *)0x0;
            *param_3 = 0;
            local_90 = 0;
            param_3[1] = 0;
            FUN_006772d4(&local_98);
          }
                    /* try { // try from 00c1ba94 to 00c1baa7 has its CatchHandler @ 00c1bdb4 */
          FUN_008bee48(lVar12 + (ulong)uVar4 * 0x10,&PTR_s___aux_013cf168,&local_b8);
                    /* try { // try from 00c1baa8 to 00c1baaf has its CatchHandler @ 00c1bdb0 */
          FUN_01096c14(&local_b8);
          FUN_009b58b4(&local_e8,plVar7);
                    /* try { // try from 00c1bac0 to 00c1bad3 has its CatchHandler @ 00c1bda8 */
          FUN_0121c350(auStack_108,param_1 + 0xf0,0,0x7fffffff);
                    /* try { // try from 00c1badc to 00c1bae3 has its CatchHandler @ 00c1bd8c */
          FUN_0078413c(&local_f8,param_1 + 0x100);
                    /* try { // try from 00c1bae4 to 00c1baef has its CatchHandler @ 00c1bd7c */
          FUN_00c18d64(&local_118,lVar1);
          local_98 = &DAT_002bc31a;
          if (local_118 != (undefined4 *)0x0) {
            local_98 = local_118;
          }
          local_90 = CONCAT44(local_90._4_4_,local_110);
                    /* try { // try from 00c1bb08 to 00c1bb17 has its CatchHandler @ 00c1bd6c */
          FUN_00963450(auStack_108,&local_98);
          local_b8 = (void *)((long)&local_b0 + 4);
          local_b0 = local_b0 & 0xffffff0000000000;
          FUN_0121c688(&local_b8,auStack_108);
          local_a0 = local_f0;
          local_a8 = local_f8;
          local_f8 = (void *)0x0;
          local_f0 = 0;
          local_90 = 0;
          uStack_88 = 0;
          local_78 = local_e0;
          local_98 = (undefined4 *)CONCAT44(local_98._4_4_,3);
          local_80 = local_e8;
                    /* try { // try from 00c1bb6c to 00c1bb73 has its CatchHandler @ 00c1bd50 */
          FUN_00676408(&local_90,&local_80);
                    /* try { // try from 00c1bb74 to 00c1bb7f has its CatchHandler @ 00c1bd3c */
          FUN_0104eec4(&local_b8,&local_98);
                    /* try { // try from 00c1bb80 to 00c1bb87 has its CatchHandler @ 00c1bd38 */
          FUN_01096c14(&local_98);
          if ((int)local_a0 != 0) {
            iVar2 = (int)local_a0 + -1;
            local_a0 = CONCAT44(local_a0._4_4_,iVar2);
            FUN_0121c4d4((void *)((long)local_a8 + (long)iVar2 * 0x10));
            for (; iVar2 != 0; iVar2 = iVar2 + -1) {
              lVar12 = (long)(int)local_a0;
              local_a0._4_4_ = (int)((ulong)local_a0 >> 0x20);
              local_a0 = CONCAT44(local_a0._4_4_,(int)(lVar12 + -1));
              FUN_0121c4d4((void *)((long)local_a8 + (lVar12 + -1) * 0x10));
            }
          }
          if (local_a0._4_4_ != 0) {
            memset(local_a8,0,(long)local_a0._4_4_ << 4);
          }
          if (local_a8 != (void *)0x0) {
            operator_delete__(local_a8);
          }
          local_a8 = (void *)0xffffffffffffffff;
          local_a0 = 0x3fffffff7fffffff;
          FUN_0121c4d4(&local_b8);
          FUN_0121c4d4(&local_118);
          if ((int)local_f0 != 0) {
            iVar2 = (int)local_f0 + -1;
            local_f0 = CONCAT44(local_f0._4_4_,iVar2);
            FUN_0121c4d4((void *)((long)local_f8 + (long)iVar2 * 0x10));
            for (; iVar2 != 0; iVar2 = iVar2 + -1) {
              lVar12 = (long)(int)local_f0;
              local_f0._4_4_ = (int)((ulong)local_f0 >> 0x20);
              local_f0 = CONCAT44(local_f0._4_4_,(int)(lVar12 + -1));
              FUN_0121c4d4((void *)((long)local_f8 + (lVar12 + -1) * 0x10));
            }
          }
          if (local_f0._4_4_ != 0) {
            memset(local_f8,0,(long)local_f0._4_4_ << 4);
          }
          if (local_f8 != (void *)0x0) {
            operator_delete__(local_f8);
          }
          local_f0 = 0x3fffffff7fffffff;
          local_f8 = (void *)0xffffffffffffffff;
          FUN_0121c4d4(auStack_108);
          FUN_006772d4(&local_e8);
          return 1;
        }
      }
      else {
        __s2 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar12 + 0x18) != (undefined4 *)0x0) {
          __s2 = *(undefined4 **)(lVar12 + 0x18);
        }
        iVar6 = memcmp(pvVar11,__s2,(long)iVar6);
        bVar5 = -1 < iVar6;
        if (iVar6 == 0) goto LAB_00c1b6ac;
      }
      lVar12 = *(long *)(lVar12 + (ulong)bVar5 * 8);
    } while (lVar12 != 0);
  }
  return 0;
}

