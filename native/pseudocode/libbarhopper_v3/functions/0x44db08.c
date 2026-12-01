// rea decompile_all
// name: FUN_0044db08
// address: 0x44db08
// body: available
// range: 0x44db08-0x44dce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44dce4 to 0x450e0c FUN_00450e0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0044db08(long *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  undefined8 uVar6;
  int iVar7;
  uint *__ptr;
  long lVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 local_110 [16];
  undefined8 local_100 [2];
  long local_f0 [22];
  
  iVar7 = (int)param_1[1];
  iVar3 = *(int *)((long)param_1 + 0xc);
  __ptr = (uint *)param_1[2];
  uVar9 = iVar7 + param_2;
  if (iVar3 < (int)uVar9) {
    if ((int)uVar9 < 1) {
      uVar9 = 1;
    }
    else if (iVar3 < 0x3ffffffc) {
      uVar2 = iVar3 << 1 | 1;
      if ((int)uVar9 <= (int)uVar2) {
        uVar9 = uVar2;
      }
    }
    else {
      uVar9 = 0x7fffffff;
    }
    lVar8 = *param_1;
    local_100[0] = 0x1ffffffffffffffe;
    local_f0[0] = (long)(int)uVar9;
    auVar10 = FUN_0044dce8(local_f0,local_100,
                           "static_cast<int64_t>(new_size) <= static_cast<int64_t>( (std::numeric_limits<size_t>::max() - kRepHeaderSize) / sizeof(old_rep->elements[0]))"
                          );
    if (auVar10._0_8_ != 0) {
      FUN_001a996c(local_110,auVar10._0_8_);
      auVar10._8_8_ = "third_party/protobuf/repeated_ptr_field.cc";
      auVar10._0_8_ = local_f0;
      uVar6 = 0x25;
      goto LAB_0044dccc;
    }
    lVar1 = (long)(int)uVar9 * 8 + 8;
    if (lVar8 == 0) {
      auVar10 = FUN_0045df5c(lVar1);
      puVar5 = auVar10._0_8_;
      uVar9 = (uint)(auVar10._8_8_ + 0x7fffffff8U >> 3);
      param_1[2] = (long)puVar5;
    }
    else {
      auVar10 = FUN_0044de68(0,auVar10._8_8_,"nd()");
      if (auVar10._0_8_ != 0) {
        FUN_001a996c(local_100,auVar10._0_8_);
        auVar10 = FUN_0044de80();
        uVar6 = 0x143;
LAB_0044dccc:
        FUN_00450de8(auVar10._0_8_,auVar10._8_8_,uVar6);
        FUN_001a9344(local_f0,"Requested size is too large to fit into size_t.");
                    /* WARNING: Subroutine does not return */
        FUN_00450e0c(local_f0);
      }
      lVar4 = FUN_0044de68(0,auVar10._8_8_,"nd()");
      if (lVar4 != 0) {
        FUN_001a996c(local_100,lVar4);
        auVar10 = FUN_0044de80();
        uVar6 = 0x269;
        goto LAB_0044dccc;
      }
      puVar5 = (uint *)FUN_0044bb80(lVar8,lVar1,1,0);
      param_1[2] = (long)puVar5;
    }
    iVar7 = *(int *)((long)param_1 + 0xc);
    *(uint *)((long)param_1 + 0xc) = uVar9;
    if (__ptr == (uint *)0x0) {
      *puVar5 = 0;
    }
    else {
      uVar9 = *__ptr;
      if (0 < (int)uVar9) {
        memcpy(puVar5 + 2,__ptr + 2,(ulong)uVar9 << 3);
        uVar9 = *__ptr;
        puVar5 = (uint *)param_1[2];
      }
      *puVar5 = uVar9;
      if (lVar8 == 0) {
        free(__ptr);
      }
      else {
        FUN_0044d79c(*param_1,__ptr,(long)iVar7 * 8 + 8);
      }
    }
    __ptr = (uint *)param_1[2];
    iVar7 = (int)param_1[1];
  }
  return __ptr + (long)iVar7 * 2 + 2;
}

